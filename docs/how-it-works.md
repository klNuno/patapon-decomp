# How it works

How the repository turns a UMD dump into a byte-identical `BOOT.BIN`, and how a function moves from assembly to C. Where to put the dump is in [disks/README.md](../disks/README.md); the progress figures and the build commands are in the [README](../README.md); what the code taught us is in [discoveries.md](discoveries.md).

## Build pipeline

```mermaid
flowchart TD
    dump["disks/: your .iso or .cso"] -->|"tools/disc.py iso"| iso["build/disk.iso"]
    iso -->|"tools/disc.py extract"| ext["extract/"]
    ext -->|"SHA-1 checked against config/"| orig["orig/UCES-00995/BOOT.BIN"]
    orig -->|"splat, config/UCES-00995/splat.boot.yaml"| asm["asm/UCES-00995/ and build/UCES-00995/boot.ld"]
    src["src/f/*.c and *.cpp"] -->|"mwccpsp under wibo"| obj["objects, one .text section per function"]
    gsrc["src/gcc/*.c"] -->|"psp-gcc cc1, then GNU as"| obj
    asm -->|"GNU as, -march=allegrex"| obj
    obj -->|"ld with boot.ld, then objcopy -O binary"| out["build/UCES-00995/BOOT.BIN"]
    out -->|"make check"| sha{"SHA-1 equal to config/UCES-00995/BOOT.BIN.sha1?"}
```

| Step | Command | What happens |
|---|---|---|
| Dump | `make check-disk` | A CSO is decompressed into `build/disk.iso` (an ISO is copied), every file is copied into `extract/`, and the UMD id, `PARAM.SFO` fields, executable formats and matching redump disc are printed |
| Original | `make orig` | `extract/PSP_GAME/SYSDIR/BOOT.BIN` is checked against `config/UCES-00995/BOOT.BIN.sha1` and copied to `orig/UCES-00995/` |
| Split | `make split` | splat reads the original and `config/UCES-00995/splat.boot.yaml` and writes `asm/UCES-00995/`, the linker script, the undefined symbol lists and the ELF and section header blobs |
| Build | `make` | C and C++ units are compiled, assembly is assembled, `ld` lays out the whole file at its original offsets and `objcopy` writes `BOOT.BIN` |
| Check | `make check` | Builds if needed, then compares the SHA-1 of the result with the retail one |

`make check` runs the earlier steps when they are missing or their inputs changed. The serial comes from `config/VERSION` (`UCES-00995`).

## Compiler

| Setting | Value |
|---|---|
| Compiler | Metrowerks CodeWarrior for PSP, `mwccpsp` 3.0.1, run on Linux by wibo |
| Build | 219 by default (`MWCC_VER` in the Makefile); builds 180 to 219 give the same code on every calibration function, 121 to 151 do not |
| Flags | `-c -nostdinc -Iinclude -O4,p` |
| C++ units | `-Cpp_exceptions on`, the compiler's default; their `.exceptix` tables are dropped at link time |
| Per-unit override | `MWCCFLAGS_<unit file name>` in the Makefile |
| GCC units | `src/gcc/`: Sony psp-gcc 3.3.3 (kit `psp-gcc-1.7.1`, `GCC_KIT`), `cc1 -quiet -nostdinc -Iinclude -O3 -G0` run by `tools/bin/i386-run`, per-unit `GCCFLAGS_<unit file name>` |

`-O4,p` is the optimisation level of the game's runtime (loop rotation with branch-likely). The linker, not the compiler, writes the `MW MIPS C Compiler (2.4.1.01)` string found in the retail `.comment` section. Sony's library code (0x08820000-0x08826FFF, 0x08829000-0x0884DFFF and 0x08854000-0x08857FFF) was built with another compiler and stays in assembly.

The text conversion library at 0x088B2934-0x088B36AB (UTF-8, UTF-16 and Shift JIS readers, writers and string converters) is GCC code inside the game's range: saved registers in GCC's order, `seb`/`seh`, sign tests with `srl`/`xori`. Its functions match psp-gcc 3.3.3 at `-O3 -G0` and no other level (`-O2`, `-Os` and `-O1` differ). The retail code writes GCC's `move` as `addu rd,rs,zero` while today's GNU as writes `or`, so the Makefile rewrites `move` in cc1's output before assembling, and strips GCC's extra sections (`.reginfo`, `.pdr`, `.mdebug`, `.comment`). The kit's cc1 never emits `ext`/`ins`, so the three functions of the block that use them (0x088B2CC8, 0x088B3444, 0x088B3504) stay in assembly. GCC inlined some of the library's calls into the callers: 0x088B34D4 into 0x088B29A0, 0x088B3654 into 0x088B2F24 and 0x088B3218, 0x088B368C into 0x088B3034 and 0x088B3120. Those units keep a `static inline` copy of the callee; the other calls stay `jal`. GCC 3.3 lays out stack slots for address-taken locals in the order it first expands `&x`, and it expands a `for` condition after the loop body, which is how the string converters' slots come out in the retail order. Other functions outside that block also match psp-gcc 3.3.3: most of the graphics library block at 0x0881xxxx (display-list writers, each command written as `*ctx->unk_08++ = value;` or through a `static inline` helper) and its wrappers that save `ra` at `0(sp)` (Metrowerks uses `0xC(sp)`), float and vector helpers at 0x08853Exx and 0x0893D0xx, copy helpers at 0x08858150, a gzip wrapper at 0x089D7200, and units of the GIM image block at 0x088C6688. Most build at `-O3 -G0`; nine (0x08828F64, 0x08828F78, 0x088C6E2C, 0x088C7160, 0x0881AD24, 0x0881CB10, 0x0881CB68, 0x0881E218, 0x0881E2C4) need `-O2`, set per unit with `GCCFLAGS_<unit>` in the Makefile. Two Metrowerks float helpers (0x0893D0D4, 0x0893D0F0) likewise need `MWCCFLAGS_<unit> := -O2,p`. The functions of these blocks that stay in assembly use `ext`/`ins`, end in a sibling-call `j`, or duplicate their return block: traits of a later GCC that the 1.7.1 kit never produces at any level. `tools/fmatch.py diff --gcc` and `tools/integrate.py --gcc` run the same steps for one function.

The member function relays use the compiler's `#pragma exceptions off` inside their own files. For example, [the tip update](../src/f/func_08916DD0.cpp) ends in a jump to `__ptmf_scall` with the receiver load in the delay slot. With exceptions on, build 219 emits a stack frame and a call instead. The [two callback layouts](../include/callback_08916DD0.h) each occupy 20 bytes on the PSP. A host compiler can use a different size for a member function pointer.

## Callback boundaries

The initial split grouped eight callbacks with the functions just before them. In each row the first function ends with an indirect jump and its delay slot. A separate table entry points to the next instruction. The callback starts there, takes the address of a member pointer and jumps to `__ptmf_scall`. Each entry has its own pointer in the executable.

| First function | Bytes | Callback | Table | Address holding the callback | One place that loads the table |
|---|---:|---|---|---|---|
| `088602E0` | 28 | `088602FC` | `08A44A8C` | `08A44A94` | `0885FD24` |
| `0887C5B0` | 20 | `0887C5C4` | `08A451DC` | `08A451E4` | `0887C1E0` |
| `0887C5DC` | 12 | `0887C5E8` | `08A45200` | `08A45208` | `0887C0C0` |
| `0888999C` | 20 | `088899B0` | `08A453D0` | `08A453D8` | `0892C8F4` |
| `089093F8` | 16 | `08909408` | `08A46874` | `08A46880` | `088FD560` |
| `0897EFC8` | 20 | `0897EFDC` | `08A48088` | `08A48090` | `089B0F60` |
| `0899B30C` | 20 | `0899B320` | `08A48628` | `08A48630` | `0899AAAC` |
| `0899B32C` | 20 | `0899B340` | `08A48610` | `08A48618` | `0899AB5C` |

Read each pointer as a little-endian word at file offset `address - 0x08804000 + 0x54` in the European executable. Run `.venv/bin/python -I tools/fmatch.py asm func_08909408` after `make split` and repeat with both addresses in each row to check the jumps. [The callback at 08909408](../src/f/func_08909408.cpp) uses table offset `+12`, receiver `+4` and method `+8`. [The caller](../src/f/func_08915278.cpp) passes an operation and a result. [The target](../src/f/func_08904750.c) stores the result at receiver offset `+0x50`. The other seven use table offset `+8`, method `+4` and receiver `+16`.

Splitting those ranges in [the inventory](../config/UCES-00995/functions.tsv) raised the game function count from 9,755 to 9,763 without changing the byte count. Matching all sixteen functions accounted for 252 bytes, comprising 156 in the first functions and 96 in the callbacks.

Two further pairs also end the first function with an indirect jump and a delay slot. In both cases the next function has its own table entry at offset `+8`. Neither needs a member pointer to reach its first instruction.

| First function | Bytes | Second function | Bytes | Pointer to second function | Where to check the table |
| --- | ---: | --- | ---: | --- | --- |
| [0886E3FC](../src/f/func_0886E3FC.c) | 20 | [0886E410](../src/f/func_0886E410.c) | 8 | `08A44F20` | [0886B4CC](../src/f/func_0886B4CC.cpp) and [08877FCC](../src/f/func_08877FCC.cpp) install `08A44F18` |
| [0887C240](../src/f/func_0887C240.cpp) | 24 | [0887C258](../src/f/func_0887C258.cpp) | 52 | `08A45244` | [0887BE44](../src/f/func_0887BE44.c) installs `08A4523C` at controller offset `+0x5C50` |

The [event relay](../src/f/func_088DF4A0.cpp) reaches `0886E3FC` through a method descriptor. The next function reads the pointer at pool offset `+0xA0C`. The two constructors set it to the start of 128 linked nodes of 20 bytes each at `+0x0C`. In `0886B4CC` the pool starts four bytes into the object. In `08877FCC` it starts at the object address. To test the read, replace that pointer with a different address and call the function whose address is stored at `08A44F20` with the pool in `a0`. It returns the replacement. The other pair passes an interval to [the loading controller](discoveries.md#-two-loading-steps-can-finish-in-one-update).

These two extra entries raised the count from 9,763 to 9,765. The boundaries alone added zero bytes. Matching the four functions accounted for 104 distinct bytes.

In each of the next five pairs, the first function jumps through `t9`, executes a `nop` in the delay slot and leaves the next instruction to a separate table entry. The addresses in the last column point to that second function.

| First function | Bytes | Second function | Bytes | Pointers to second function |
| --- | ---: | --- | ---: | --- |
| [088270A4](../src/f/func_088270A4.cpp) | 24 | [088270BC](../src/f/func_088270BC.c) | 8 | `08A44788`, `08A448EC`, `08A4491C`, `08A479A8` |
| [08866548](../src/f/func_08866548.cpp) | 20 | [0886655C](../src/f/func_0886655C.c) | 8 | `08A44B88`, `08A47CBC`, `08A47CF4`, `08A47F00`, `08A48188`, `08A483A4` |
| [088A4EF4](../src/f/func_088A4EF4.cpp) | 24 | [088A4F0C](../src/f/func_088A4F0C.cpp) | 16 | `08A459B8` |
| [0896723C](../src/f/func_0896723C.cpp) | 16 | [0896724C](../src/f/func_0896724C.c) | 8 | `08A47C64` |
| [0896725C](../src/f/func_0896725C.cpp) | 16 | [0896726C](../src/f/func_0896726C.c) | 8 | `08A47CA0` |

- `088270A4` moves `a3` and `t0` into `a1` and `a2`. Table `08A448D4` sends that call to [088588C4](../src/f/func_088588C4.c) at slot `+8`. The same slot in `08A44770` is null. The other two arguments are unused. Their types follow the matching slot in [08858C48](../src/f/func_08858C48.c). The separate function at slot `+0x18` returns 1 in all four tables.
- [08888640](../src/f/func_08888640.cpp) calls `08866534` for the count and `08866548` for [a name](discoveries.md#-the-closest-fire-point-can-lose-the-draw). Both load the source at `+0x40` and its table at `+0x10`. Their slots are `+0x40` and `+0x44`. The 20 bytes at `08866534` remain in assembly. Each of the six tables in the second row pairs [the index setter](../src/f/func_08866240.cpp) at `+0x14` with the reader at `+0x18`. Both use the field at `+0x4C`.
- [088A48D4](../src/f/func_088A48D4.cpp) installs `08A459A0` and calls [088B3898](../src/f/func_088B3898.c) on the child at `+0x540`. The child's table `08A45C5C` sends `088A4EF4` to [088B46C4](../src/f/func_088B46C4.cpp). The parent's table sends `088A4F0C` to [088A4C90](../src/f/func_088A4C90.cpp) through slot `+0x58`.
- [08966FC4](../src/f/func_08966FC4.cpp) installs `08A47C54`, `08A47C70` and `08A47C8C` at `+8`, `+0x1E0` and `+0x1E8`. Both `0896723C` and `0896725C` read a table at receiver offset `+8` and jump through slot `+0x44`. Only the latter reaches [08967234](../src/f/func_08967234.c) on the main object. With the [subobject](../src/f/func_08967284.c) at `+0x1E4`, the former reads `+0x1EC`. Its target remains unknown. The two receiver types describe only the observed dispatch. The original method signatures remain unknown. Slot `+0x10` in the main table points to the empty function `0896724C`.
- [08967274](../src/f/func_08967274.c) jumps to `0896726C` and subtracts `0x20` from the receiver in the delay slot. Both paths return 7.

These five boundaries raised the game count from 9,765 to 9,770 with no change in coverage. Matching the ten bodies added 148 bytes. The eight bytes of `08967274` already counted.

### Six entries in one allocator table

The old range at `08858C50` covered 120 bytes. Each of the six functions below loads the allocator from `+4`, reads its table at offset zero and jumps through the same slot that led to the function. Each ends with `jr t9` and a `nop`. The table supplies an independent pointer to each start. No direct branch or call enters the range.

| Slot | Pointer in `08A44904` | Function | Target in `08A44800` | Operation |
| --- | --- | --- | --- | --- |
| `+10` | `08A44914` | [08858C50](../src/f/func_08858C50.cpp) | [088282DC](../src/f/func_088282DC.c) | Release the pointer in `a1` |
| `+14` | `08A44918` | [08858C64](../src/f/func_08858C64.cpp) | [088278C8](../src/f/func_088278C8.c) | Largest free block, unsigned comparison |
| `+1C` | `08A44920` | [08858C78](../src/f/func_08858C78.cpp) | [08827814](../src/f/func_08827814.c) | Capacity |
| `+20` | `08A44924` | [08858C8C](../src/f/func_08858C8C.cpp) | [0882781C](../src/f/func_0882781C.c) | Bytes in use |
| `+24` | `08A44928` | [08858CA0](../src/f/func_08858CA0.cpp) | [0882844C](../src/f/func_0882844C.cpp) | Total free bytes |
| `+28` | `08A4492C` | [08858CB4](../src/f/func_08858CB4.cpp) | [088271F0](../src/f/func_088271F0.cpp) | One free block followed by the end marker |

The slot offsets are hexadecimal. Slot `+18` points straight to [088270BC](../src/f/func_088270BC.c), which returns 1. The underlying allocator has [a block check](../src/f/func_08827704.cpp) there. [0895B6B4](../src/f/func_0895B6B4.cpp) keeps the low byte of the result from `+28`. The [shared declarations](../include/allocator_08858C50.h) model the observed calls. The original source types remain unknown.

[088589B0](../src/f/func_088589B0.c) installs the table when it creates the proxy. At slot `+2C`, [08858BE4](../src/f/func_08858BE4.c) writes it again and restores `08A44770` on a non-null receiver. It calls `0880416C` on that receiver only when the low 16 bits of the flag form a positive signed value. It leaves the pointer at `+4` alone. See the [two-handle test](discoveries.md#-two-handles-share-one-pool-of-memory) for the setup and a script that checks the slots and all six instruction sequences.

The five new boundaries took the count from 9,770 to 9,775 game functions while the matched count stayed at 8,853. Matching six bodies of 20 bytes added 120 bytes and brought the count to 8,859.

### Eleven functions in five ranges

A jump through a table can end a function. Each of the six new starts below follows a `jr t9` and its `nop` delay slot. Each also has its own pointer in the European executable. The two direct calls enter at the original starts. All four branches with destinations inside these ranges stay within their respective functions.

| Original start | Bytes | Starts in order | Incoming pointers or call sites in the same order |
| --- | ---: | --- | --- |
| `0893ECB8` | 84 | [0893ECB8](../src/f/func_0893ECB8.cpp), [0893ECC8](../src/f/func_0893ECC8.c) | `08A4737C`, `08A47398` |
| `088A786C` | 104 | [088A786C](../src/f/func_088A786C.cpp), [088A787C](../src/f/func_088A787C.cpp) | `jal` at `0888DCC8`, `08A45A5C` |
| `0890938C` | 108 | [0890938C](../src/f/func_0890938C.cpp), [0890939C](../src/f/func_0890939C.c) | `08A4683C`, `08A467EC` |
| `089CCB28` | 108 | [089CCB28](../src/f/func_089CCB28.cpp), [089CCB40](../src/f/func_089CCB40.cpp) | `jal` at `089CD570`, `08A48E50` |
| `0897592C` | 116 | [0897592C](../src/f/func_0897592C.cpp), [0897594C](../src/f/func_0897594C.cpp), [0897595C](../src/f/func_0897595C.c) | `08A47F18`, `08A47F1C`, `08A47F38` |

Read each pointer as a little-endian word at file offset `address - 0x08804000 + 0x54`. For a `jal`, shift the low 26 bits left by two. Compare the starts with [functions.tsv](../config/UCES-00995/functions.tsv). The six boundaries raised the game total from 9,775 to 9,781 with 8,859 matched. Matching the eleven bodies added 520 bytes and brought the count to 8,870. The next function at `0893ED0C` stays in assembly.

<details><summary>Checking the callers and table slots</summary>

Offsets below are hexadecimal. The table at object offset `+10` selects the copy and reset operations. With `08A47364`, slot `+18` forwards the source to [slot +14](../src/f/func_0893EBB8.cpp). With `08A47F04`, `+18` calls `+14`, which passes the receiver, the first two source words and two zeros to [slot +10](../src/f/func_0897581C.cpp).

[0893E914](../src/f/func_0893E914.cpp) sets `08A47364` and calls `+34`. This clears `+8` and `+C`, clearing `+4` only if the resource was present. [089757B8](../src/f/func_089757B8.cpp) then installs `08A47F04` and calls its own `+34`. That reset preserves `+4` and sets `+C` to 1.0. Try a null resource and a nonzero word at `+4` to see the difference.

[0888BA68](../src/f/func_0888BA68.c) initializes the object at `+970` via [088A75FC](../src/f/func_088A75FC.cpp). [0888DC04](../src/f/func_0888DC04.cpp) passes this address and zero to `088A786C`, which calls slot `+58` of `08A45A4C`. [088A7810](../src/f/func_088A7810.cpp) takes the same slot of the child at `+470`, now in table `08A45B24`. In a separate caller, `0888EA30`, the instruction at `0888ECD8` calls slot `+10` of the outer object. `088A787C` calls [088A78D4](../src/f/func_088A78D4.c), stores the address of `+440` at `+814` and forwards the second argument to the child's `+10`. The caller ignores the result. The original return type is unknown.

[089090B8](../src/f/func_089090B8.c) installs `08A46820` at `+8`. Slot `+1C` forwards the context to [slot +18](../src/f/func_089096C0.c), which returns zero. The adjacent destructor belongs to [another table](../src/f/func_08909240.c), `08A467E4`. For a non-null receiver it calls [08980154](../src/f/func_08980154.c) with zero and releases the receiver only if the low half of the flag is positive as a signed 16-bit value.

All seven callers of `08980154` use the [same declaration](../include/view_08980154.h). The routine returns its receiver and sign-extends the low half of the flag. The [release function](../src/f/func_0880416C.cpp) takes the pointer in `a0` and passes it unchanged to `0881E77C`. Its C linkage and `throw()` match the previous build. Twenty callers used to declare `int(s32)` and ignore the result. Four [forward the second argument](../src/f/func_0880FC44.cpp) and sixteen [release the receiver](../src/f/func_0885A2F0.c). Those callers now pass a pointer. The changes to existing declarations add no matched bytes. Some older callers elsewhere still declare an integer return or no arguments. The original source types remain unknown.

For the [animation test](discoveries.md#-an-animation-can-advance-when-the-game-skips-its-draw-call), locate the child at `+50` and its table pointer at `+D0`. The draw routine allocates 96 stack bytes. Its matrix starts 16 bytes into the frame and occupies 64 bytes. The local padding accounts for the remaining 16 bytes. The instructions establish the offsets but leave the original local types unknown.

Run this Python 3 check from the repository root. It follows the nine pointers and two calls, checks the six jump endings and adds up the sizes in the function list. Expect `11 520`.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
rows = Path("config/UCES-00995/functions.tsv").read_text().splitlines()
sizes = {int(a, 16): int(z, 16) for a, z, _ in
         (line.split() for line in rows if line.startswith("0x"))}

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

ranges = [
    (0x0893ECB8, 84, [0x08A4737C, 0x08A47398]),
    (0x088A786C, 104, [0x0888DCC8, 0x08A45A5C]),
    (0x0890938C, 108, [0x08A4683C, 0x08A467EC]),
    (0x089CCB28, 108, [0x089CD570, 0x08A48E50]),
    (0x0897592C, 116, [0x08A47F18, 0x08A47F1C, 0x08A47F38]),
]
for start, size, sites in ranges:
    address = start
    for site in sites:
        value = word(site)
        if site in (0x0888DCC8, 0x089CD570):
            assert value >> 26 == 3
            value = (value & 0x03FFFFFF) << 2
        assert value == address
        if address != start:
            assert word(address - 8) == (25 << 21) | 8  # jr t9
            assert word(address - 4) == 0
        address += sizes[address]
    assert address == start + size
print(sum(len(sites) for _, _, sites in ranges), sum(size for _, size, _ in ranges))
```

</details>

### Six functions in three ranges

Three indirect jumps end just before a second function. Each jump has a `nop` in its delay slot. The next instruction starts a new stack frame, and a table points directly to it. The split took the count from 8,870 of 9,781 to 8,870 of 9,784 game functions. The six matches added 428 bytes, bringing the count to 8,876. Changes to existing declarations added no bytes.

| Original start | First function | Second function | Pointers to the second function |
| --- | --- | --- | --- |
| `089436B4` | [24 bytes](../src/f/func_089436B4.cpp) | [089436CC](../src/f/func_089436CC.cpp), 128 bytes | `08A47570` |
| `089D17AC` | [16 bytes](../src/f/func_089D17AC.cpp) | [089D17BC](../src/f/func_089D17BC.cpp), 184 bytes | `08A48EF4`, `08A48F24` |
| `08827A70` | [28 bytes](../src/f/func_08827A70.cpp) | [08827A8C](../src/f/func_08827A8C.c), 48 bytes | `08A447E0` |

<details><summary>Checking the calls, arguments and boundaries</summary>

Offsets below are hexadecimal. [08942C3C](../src/f/func_08942C3C.cpp) sets table `08A47554` at `+50`. It also calls [08945234](../src/f/func_08945234.c), which puts `08A47660` at the start of the child at `+16E0`. Slot `+14` of the outer table leads to [089434E0](../src/f/func_089434E0.cpp). Its call at `089435E0` passes the second argument through `089436B4` to child slot `+38`.

Outer slot `+1C` leads to `089436CC`. [0886F2FC](../src/f/func_0886F2FC.cpp) first calls a method on the pointer at `+C` if present. The first pointer in `D_08A8812C` must be non-null when the caller reaches [08860820](../src/f/func_08860820.c). This routine adds `0x20` to that pointer and jumps to [0885F234](../src/f/func_0885F234.cpp). The list check returns 1 if it finds a nonzero word at item offset `+AC`, otherwise 0. All 23 direct calls to `08860820` supply zero in `a1`. The list check does not read that input. [089855BC](../src/f/func_089855BC.cpp) compares the low byte of the result with 1.

When the check returns 1, `089436CC` stops. When it returns 0, the routine reads `+C` again. A null pointer lets it replace the signed counter at `08AD9858` with its remainder modulo 60 plus 1. Try 59, 60 and -1 to get 60, 1 and 0. Child slot `+3C` runs for either pointer value after a zero result.

The [text positioning test](discoveries.md#-one-text-layout-shifts-the-center-two-units-left) follows `089D17AC` to slot `+18`. Two tables reach `089D17BC`. A third leads to an immediate return.

[088587CC](../src/f/func_088587CC.c) reads the allocator from `+4`. `08827A8C` takes it from its third argument. Both ask `08827A70` for four bytes with alignment four, then clear the word if the returned pointer is non-null. `08827A8C` returns the pointer. [08827AE0](../src/f/func_08827AE0.c) installs table `08A447D8` and replaces it with `08A447EC`. The slot at `08A447E0` establishes an entry point. Whether the game ever calls it remains open.

The adjacent `08827A50` stays in assembly. It selects alignment 32 and takes the allocator from `a1`. Of 98 C and C++ units calling it, 79 declare `void *(s32, s32)`. Six declare a more specific pointer return, ten return an integer, one takes an unsigned size and two declare only a size. In [08883AEC](../src/f/func_08883AEC.c) and [08884388](../src/f/func_08884388.c), the machine code retains the incoming allocator in `a1` across the call setup. The original source types remain unknown.

Run this Python 3 check from the repository root. Expect `6 428`.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
rows = Path("config/UCES-00995/functions.tsv").read_text().splitlines()
sizes = {int(a, 16): int(z, 16) for a, z, _ in
         (line.split() for line in rows if line.startswith("0x"))}

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

pairs = [(0x089436B4, 0x089436CC, 152), (0x089D17AC, 0x089D17BC, 200),
         (0x08827A70, 0x08827A8C, 76)]
for start, second, size in pairs:
    assert start + sizes[start] == second
    assert sizes[start] + sizes[second] == size
    assert word(second - 8) == (25 << 21) | 8 and word(second - 4) == 0
    assert word(second) >> 16 == (9 << 10) | (29 << 5) | 29
    assert word(second) & 0x8000
for site, dest in [(0x089435E0, 0x089436B4), (0x088587DC, 0x08827A70),
                   (0x08827A9C, 0x08827A70)]:
    assert word(site) == (3 << 26) | (dest >> 2)
assert word(0x08A47554 + 0x1C) == 0x089436CC
assert word(0x08A447D8 + 8) == 0x08827A8C
for table in (0x08A48EAC, 0x08A48EDC, 0x08A48F0C):
    assert word(table + 0x1C) == 0x089D17AC
    assert word(table + 0x18) == (0x089D1E58 if table == 0x08A48EAC else 0x089D17BC)
print(len(pairs) * 2, sum(size for _, _, size in pairs))
```

</details>

### Two entries at 0890FEBC

[0890FEBC](../src/f/func_0890FEBC.cpp) ends in a jump through a child object's table. The next 780 bytes belong to [0890FED4](../src/f/func_0890FED4.cpp), which prepares [eight calls with a shared scale](discoveries.md#-eight-calls-share-one-scale). Splitting the original 804 bytes changed the count from 8,876 of 9,784 to 8,876 of 9,785 game functions. Matching the two bodies brought it to 8,878 and added 804 bytes. Seven changes to existing units added none.

<details><summary>Follow the two entry paths and verify the split</summary>

All offsets below are hexadecimal. [089109A8](../src/f/func_089109A8.c) passes the object at parent offset `+1C20` to [0890FCF0](../src/f/func_0890FCF0.c). The object gets table `08A4694C`. Its child at `+8F0` gets `08A44C14`, then `08A44C60`, then `08A44CAC`.

* [08910E10](../src/f/func_08910E10.c) passes the same object offset to `0890FEBC`. Its last two instructions are `jr t9` and a delay-slot `nop`. Child slot `+0C` leads to `08869EB0`. It walks the array at child offset `+D88` in steps of `0x60`, calls `088CAD64` on each word at entry offset `+58`, clears that word and finally clears the count at `+D8C`.
* [089114C4](../src/f/func_089114C4.cpp) decrements a nonzero counter at `+170410` and returns. With a zero counter and a nonzero byte at `+17040D`, the call at `0891152C` takes slot `+14` of the object at `+1C20`. [088D4DB4](../src/f/func_088D4DB4.c) tests byte `+8EC`. When set, [088D5264](../src/f/func_088D5264.cpp) takes slot `+28` to `0890FED4`. Afterward, it also takes slot `+2C` if word `+734` is nonzero or state `+718` is 4.

The new entry saves the return address in its own 144-byte frame. At `08910034`, `a0` points to the eight-byte result at `sp+80`, `a1` holds the object and `a2` selects position zero. At `08916448`, the load through `v0` can look like a reference to `08910000` if paired with an earlier high half. The load at `0891643C` replaces `v0` with a stack value first.

Run this Python 3 check from the repository root with the European executable in place. Expect `2 804`.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
rows = Path("config/UCES-00995/functions.tsv").read_text().splitlines()
sizes = {int(a, 16): int(z, 16) for a, z, _ in
         (line.split() for line in rows if line.startswith("0x"))}

def word(a):
    return unpack_from("<I", boot, a - 0x08804000 + 0x54)[0]

start, second, end = 0x0890FEBC, 0x0890FED4, 0x089101E0
assert start + sizes[start] == second and second + sizes[second] == end
assert word(0x08910E34) == 0x0C000000 | (start >> 2)
assert word(second - 8) == 0x03200008 and word(second - 4) == 0
assert word(second) == 0x27BDFF70 and word(second + 4) == 0xAFBF001C
assert word(0x08A44CAC + 12) == 0x08869EB0
assert word(0x08A4694C + 20) == 0x088D4DB4
assert word(0x08A4694C + 40) == second
assert word(0x08A4694C + 44) == 0x088D4730
assert word(0x0891643C) == 0x8FA20138 and word(0x08916448) == 0x8C420000
branches = 0
for pc in range(second, end, 4):
    if word(pc) >> 26 in (1, 4, 5, 6, 7, 20, 21, 22, 23):
        delta = unpack_from("<h", boot, pc - 0x08804000 + 0x54)[0]
        assert second <= pc + 4 + 4 * delta < end
        branches += 1
assert branches == 19
print(2, sizes[start] + sizes[second])
```

To check the match, run `python3 tools/fmatch.py diff func_0890FED4 src/f/func_0890FED4.cpp` and repeat for `0890FEBC`. The point, matrix and two vectors use 16-byte alignment. Check the call arguments and stack offsets as well as the length. Finish with `make -j2 check` and `cmp orig/UCES-00995/BOOT.BIN build/UCES-00995/BOOT.BIN`.

</details>

### Three table jumps and a byte read

Three functions end with an indirect jump. A fourth, [088C64B8](../src/f/func_088C64B8.c), returns an unsigned byte in the delay slot of `jr ra`. The two adjacent entries at `088C649C` and `088C64B8` occupy 28 and 8 bytes. Separating them took the count from 8,878 of 9,785 to 8,878 of 9,786. Matching all four functions added 68 bytes and brought the count to 8,882. The fourteen edits to callers contributed no bytes.

<details><summary>Identify the two entry points, follow the three tables and check the matches</summary>

* [088DDF80](../src/f/func_088DDF80.c) and [088DDF90](../src/f/func_088DDF90.c) add `0x506F0` to the same incoming address. Their jumps go to different instructions. [088C649C](../src/f/func_088C649C.cpp) takes the child at `+0x10`, reads its table at child offset `+0x100` and passes zero to slot `+0x10`. The other entry reads **parent** offset `+0x100`, or child offset `+0xF0`. The byte and the table pointer sit 16 bytes apart. [Entering state 4](discoveries.md#-a-position-flag-can-turn-on-10-units-early) also reaches the first entry.
* [0886F32C](../src/f/func_0886F32C.cpp) keeps the receiver in `a0` and uses its table at `+0x50`. All 17 aligned pointers to this function in the European executable sit at offset `+0x20` in tables with [0886F3B8](../src/f/func_0886F3B8.cpp) at `+0x34`. That method follows the link at receiver offset `+0x0C` if present and calls slot `+0x20` on the linked object. If the original receiver's word at `+0x18` is zero it reads the link again after the call. A cleared link skips `0886E420`. A replacement link becomes the first argument, with the original receiver's word at `+0x20` as the second.
* [0891046C](../src/f/func_0891046C.cpp) uses slot `+0x0C` of the table at offset zero. In [08910368](../src/f/func_08910368.cpp), start with table `08A44CAC` and two entries at `+0xD88`, with count 2 at `+0xD8C`. `08869EB0` passes the two words at entry offset `+0x58` to `088CAD64` in order, clears each and zeros the count. The array pointer remains. Slot `+0x0C` of the next table, `08A44C60`, reaches the same method with count zero. Each entry takes `0x60` bytes.

Use the PSP compiler's layout. It puts the table pointer after the data in the two padded classes. A host compiler can put it first even when the class sizes agree. Each jump needs an initialized receiver and valid table. The shared [declaration](../include/callback_0886F32C.h) describes the register passed by the callers. In particular, [089CBF3C](../src/f/func_089CBF3C.cpp) keeps its incoming `a0` for the call. No caller examined here needs a return value from the three dispatchers. This leaves their original source types open.

Run this Python 3 check from the repository root. It prints `4 68`.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
rows = Path("config/UCES-00995/functions.tsv").read_text().splitlines()
sizes = {int(a, 16): int(n, 16) for a, n, _ in
         (line.split() for line in rows if line.startswith("0x"))}

def word(pc):
    return unpack_from("<I", boot, pc - 0x08804000 + 0x54)[0]

for pc, target in [(0x088DDF88, 0x088C649C), (0x088DDF98, 0x088C64B8)]:
    assert word(pc) == 0x08000000 | (target >> 2)
    assert word(pc + 4) == 0x00812021  # add the same offset in the delay slot
assert word(0x088DE0E0) == 0x0C000000 | (0x088C649C >> 2)
assert word(0x088C649C) == 0x00801021
assert word(0x088C64A4) == 0x24440010 and word(0x088C64A8) == 0x00002821
assert word(0x088C64B8) == 0x03E00008 and word(0x088C64BC) == 0x90820100
for pc, load, jump, first, slot in [
    (0x0886F32C, 0x0886F32C, 0x0886F334, 0x8C990050, 0x34),
    (0x0891046C, 0x0891046C, 0x08910474, 0x8C990000, 0x0C),
    (0x088C649C, 0x088C64A0, 0x088C64B0, 0x8C590110, 0x10),
]:
    assert word(load) == first and word(jump - 4) == 0x8F390000 | slot
    assert word(jump) == 0x03200008 and word(jump + 4) == 0
    assert pc + sizes[pc] == jump + 8
pointers = [i for i in range(0, len(boot) - 3, 4)
            if unpack_from("<I", boot, i)[0] == 0x0886F32C]
assert len(pointers) == 17
assert all(unpack_from("<I", boot, i + 0x34 - 0x20)[0] == 0x0886F3B8 for i in pointers)
assert word(0x08A48E00 + 0x20) == 0x089CBF3C
assert word(0x08A4643C + 0x10) == 0x088DFB60
assert word(0x08A44CAC + 12) == word(0x08A44C60 + 12) == 0x08869EB0
lengths = [sizes[a] for a in (0x0886F32C, 0x0891046C, 0x088C649C, 0x088C64B8)]
assert lengths == [16, 16, 28, 8]
print(len(lengths), sum(lengths))
```

With the toolchain installed, check the four objects and then the linked executable.

```sh
for path in src/f/func_0886F32C.cpp src/f/func_0891046C.cpp src/f/func_088C649C.cpp src/f/func_088C64B8.c
do
    name=${path##*/}
    .venv/bin/python -I tools/fmatch.py diff "${name%.*}" "$path" || exit 1
done
make -j2 check && cmp orig/UCES-00995/BOOT.BIN build/UCES-00995/BOOT.BIN
```

</details>

## Matching a function

```sh
.venv/bin/python -I tools/fmatch.py asm func_089506BC          # the original asm, labels and %hi/%lo kept
.venv/bin/python -I tools/fmatch.py m2c func_089506BC          # first-pass C from m2c
.venv/bin/python -I tools/fmatch.py decls func_089506BC        # declarations already in src/ for its symbols
.venv/bin/python -I tools/fmatch.py diff func_089506BC my.c    # compile, link at the address, compare
.venv/bin/python -I tools/integrate.py my.c && make split && make check
```

`fmatch.py diff` compiles the file with the Makefile's compiler and flags, links its `.text` at the function's address (every `func_`, `D_` and `jtbl_` symbol at the address in its name) and compares the bytes with the retail executable.

| Exit code | Meaning |
|---|---|
| 0 | `MATCH FUNC 100%` |
| 1 | The percentage and the rows side by side, differing rows marked `!!` |
| 2 | A compile error, or a C file that defines data |

Work files go to `build/fmatch/<FUNC>/`. m2c has no MIPS Metrowerks mode, so its draft is gcc-style C to start from, not an answer.

`integrate.py` checks each file with `fmatch.py diff` again, copies it to `src/f/<FUNC>.c` (or `.cpp`) and rewrites the text subsegments of `config/UCES-00995/splat.boot.yaml`: one `c` subsegment per unit, assembly chunks between them. A switch jump table that the unit compiles to `.rodata` is recorded in `config/UCES-00995/jtables.tsv`. A 100 % in isolation is necessary, not sufficient: only `make check` on the whole executable decides.

## Rules for source files

- One unit per file in `src/f/` (Metrowerks) or `src/gcc/` (psp-gcc), named after its first function. A unit may hold several contiguous functions, in address order.
- No inline assembly and no forced registers in C or C++ files. Only `include/include_asm.h` uses `__asm__`, for the `INCLUDE_ASM` macros.
- Names not yet chosen keep their generated form: `func_XXXXXXXX` for functions, `D_XXXXXXXX` for globals, `unk_` for fields. The [progress map](progress/treemap.svg) counts them.

## Tools

| Tool | Use |
|---|---|
| `tools/setup.sh` | Installs the pinned toolchain into `tools/` and `.venv/`, verified against `tools/toolchain.sha256` and `tools/requirements.lock`. Safe to re-run |
| `tools/versions.env` | Pinned versions: cross binutils, compiler kits, wibo, objdiff, m2c, decomp-permuter, asm-differ, psp-decomp-tools |
| `tools/disc.py` | Reads a UMD dump: CSO to ISO, file extraction, ids and redump match |
| `tools/fmatch.py` | Matches one function in isolation (`asm`, `m2c`, `decls`, `diff`) |
| `tools/integrate.py` | Moves matched files into `src/f/` and the splat config |
| `tools/batch_match.py` | Tries m2c drafts and their mechanical variants over functions still in assembly, writing each match for `integrate.py` |
| `tools/progress_map.py` | Writes `docs/progress/treemap.svg` and `progress.json`; refuses a build whose SHA-1 is not the original |
| `tools/compare_builds.py` | Finds each retail function in another build of the executable by masked instruction words |
| `tools/fingerprint.py` | Counts compiler fingerprints in assembly (register moves, prologue order, branch-likely rates) |

## Repository layout

| Path | What it holds |
|---|---|
| [`src/f/`](../src/f) | Matched units, one file per unit named after its first function (6,529 `.c`, 2,409 `.cpp`) |
| [`src/gcc/`](../src/gcc) | Matched psp-gcc units (the text conversion library, the graphics library block, helpers and wrappers), same naming (162 `.c`) |
| [`include/`](../include) | Shared types (`common.h`), the `INCLUDE_ASM` macros and assembler includes |
| [`config/UCES-00995/`](../config/UCES-00995) | splat config, symbol addresses, the list of every function, jump tables, target SHA-1 |
| [`config/VERSION`](../config/VERSION) | Serial of the dump being built |
| [`config/redump.tsv`](../config/redump.tsv) | Known retail dumps of the three games, for `make check-disk` |
| [`tools/`](../tools) | Setup, disc reader, matching and progress tools, git hooks |
| [`docs/`](.) | Findings, open questions, community knowledge, progress map |
| [`disks/`](../disks/README.md) | Your own dump (never tracked) |
| `extract/`, `orig/`, `asm/`, `build/` | Generated by `make`, never tracked |

## Repository checks

Enable the hooks once per clone with `git config core.hooksPath tools/hooks`.

| Hook | Refuses |
|---|---|
| `pre-commit` | Game data or toolchain files staged, files over 1 MB, executables and disc images recognised by content, changes to protected files (target hashes, toolchain pins, Makefile, hooks), inline assembly or forced registers in C |
| `pre-push` | A push unless `make check` passes (skipped when `extract/` is missing) |
