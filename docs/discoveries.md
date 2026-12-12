# Discoveries

What reading the code of Patapon (Europe, UCES-00995) taught us, compared with the US trial (UCUS-98721) where it helps. Each finding below says in plain words what a player would see or notice, then keeps the proof (functions, addresses, files, how it was measured) folded under "Technical details", so it can be checked against the source in `src/f/` or the disassembly. Open questions live in [mysteries.md](mysteries.md), what players and earlier projects knew before is in [community-knowledge.md](community-knowledge.md), and the project itself is described in the [README](../README.md).

Status of each finding:

- 📖 Read in the code: the C or the disassembly of the retail executable says so.
- 📖 Measured on the files: a script or a byte count on the discs and their executables gives the numbers.

Nothing here has been seen in the game yet: this project has no emulator run, so there are no screenshots.

What the mark before each title means:

- 🆕 New: none of the sources gathered in [community-knowledge.md](community-knowledge.md) mention it.

The script that compares the builds is `tools/compare_builds.py`.

## The findings at a glance

Cut and leftover content

Developer leftovers
- 🆕 [Twelve developer test scenes in every build](#-twelve-developer-test-scenes-in-every-build): from Sound Test to Model Test, registered by the trial and retail executables, with no known way in yet.

Play time
- 🆕 [The save description tops out at 9,999 hours, 59 minutes and 59 seconds](#-the-save-description-tops-out-at-9999-hours-59-minutes-and-59-seconds). The script command and the save description both use this limit.

## Cut and leftover content

## Developer leftovers

### 🆕 Twelve developer test scenes in every build

The trial and the retail game both still register a list of twelve developer test scenes: Sound Test, Flash Test, Rhythm Test, Atrac Test, Labo Font Test, Browser Test, Window Test, SoundMessage Test, Bezier Test, PlaySe Test, MoviePlayer Test and Model Test. No way to open this list in the finished game is known yet.

Status: 📖 read in the code.

<details><summary>Technical details</summary>

The trial and retail executables register the twelve scenes:

| | | | |
|---|---|---|---|
| Sound Test | Flash Test | Rhythm Test | Atrac Test |
| Labo Font Test | Browser Test | Window Test | SoundMessage Test |
| Bezier Test | PlaySe Test | MoviePlayer Test | Model Test |

`func_0886C018` adds each one with a pair of functions (a name getter such as `func_0886D32C` for "Sound Test", and a factory) through `func_0886ECC8`. It sits in slot 10 of the vtable `D_08A44EC4`, the vtable of the object that `func_089B4814` builds at boot (constructor `func_0886AD10`). The loading groups next to it include `LoadingGroup_Test`.

- Proof: `func_0886C018`, `func_0886ECC8`, `func_0886D32C`, `D_08A44EC4`, `func_089B4814`, `func_0886AD10`.
- Not checked: what calls that vtable slot, whether retail can reach it, and what each test scene does.
- Question: [1](mysteries.md#patapon-1).
- Before us: players know a debug menu present in every Patapon 1 version, opened through a cheat, whose items are minigames, miracles, songs, money, items, units and jumps to a mission, the ending or the title (efonte/patapon-re, Patapedia); none of the sources lists these twelve test scenes, and whether the two are linked is question 1.

</details>

## Play time

### 🆕 The save description tops out at 9,999 hours, 59 minutes and 59 seconds

At 10,000 hours of play, the game would still put 9,999 hours, 59 minutes and 59 seconds in the save description. The script clock has the same ceiling, though the two counters can advance separately. Both can keep counting ticks beyond that point. The limit applies when the game converts those ticks into hours, minutes and seconds.

📖 Read in the European retail code. We checked the arithmetic separately. We have yet to see a save at the limit on a PSP or in an emulator.

<details><summary>Technical details</summary>

Two routines in the European executable (UCES-00995) each read a 64-bit value and cap a local copy at `0x283BAEAD40` (172,799,995,200 ticks).

- **Script.** The entry at `0x089FCFB8` pairs `0x088EB4E0` with the name `getElapsedTime` at `0x089FCFBC`. The function reads offset `0x66A90` of the object pointed to by the field at `arg0 + 0x14`. It asks `func_0885356C` for three output slots and writes hours, minutes and seconds in that order. [The update at 0x088734AC](../src/f/func_088734AC.cpp) adds the incoming delta at the same offset.
- **Save description.** `func_088FD120` follows `D_08AD1E28[0] → +0x42820 → +0x1498` and reads offset `0x321C8`. [The update at 0x08872C0C](../src/f/func_08872C0C.c) adds time through this same chain. The formatter uses the pointers at `0x089FE44C` and `0x089FE440` for hours and the other two fields. Both specify a minimum width of two digits.

The loop in `0x08872C0C` runs until the state at `+0x151C` stops changing. Only states 7, 8 and 9 take the call at `0x08872DFC` that advances the script clock (`0x08873740` to `0x08873774`). Other states can skip that call and still add the same tick delta to the play time used for saves (`0x08872E64` to `0x08872E8C`). [Another update](../src/f/func_08991748.cpp) adds the delta to the save counter and separately divides it by 4,800 for a timer in seconds.

**Where the text goes**

[0x08904510](../src/f/func_08904510.c) and [0x089D641C](../src/f/func_089D641C.c) pass the resulting text to [0x08915524](../src/f/func_08915524.c), which copies it to offset `0x91D`. [0x08914CD0](../src/f/func_08914CD0.c) puts a pointer to that buffer at `+0xD28`. The [title setter](../src/f/func_089154BC.c) writes to a separate buffer at `+0x89D`.

[0x08915370](../src/f/func_08915370.cpp) sets `+0x824` to the address of the three pointers at `+0xD20` in modes 1 and 2. [0x0891470C](../src/f/func_0891470C.c) copies the third string into the 1,024-byte detail field of the parameters used by [sceUtilitySavedataInitStart](../src/f/func_089140C0.c).

The [layout of the save context](../include/save_08914CD0.h) puts that field at `+0x19C`, or `+0x180` from the parameters passed at `+0x1C`. The [parameter setup](../src/f/func_08914160.c) reaches the copy via [0x08914408](../src/f/func_08914408.cpp) or [0x08914470](../src/f/func_08914470.c).

Modes 1 and 2 of `0x08915370` select the operations at `+0x868` and `+0x878`. [Their common initializer](../src/f/func_08913D00.c) stores a pointer back to the save context. Each operation receives the object containing the play time and a size of `0x322C8` through a virtual method. The eight bytes at `+0x321C8` fall inside that range. We have yet to check which bytes survive a save and reload.

**How to check the limit**

In both routines the three calls to `0x089AAA94` divide by 4,800, then 60, then 60. The two calls to `0x089AB0A4` take the remainders of total seconds and total minutes modulo 60. Neither routine writes the capped value back to the counter.

We named the helpers [`__udivdi3` and `__umoddi3`](../config/UCES-00995/symbol_addrs.boot.txt) after the symbols emitted by the PSP compiler for unsigned 64-bit division and remainder. In an isolated instruction trace, their outputs agreed with Python's `divmod` for 438 pairs of inputs, including values above 32 bits and divisors of 60 and 4,800.

| Path | Division calls | Remainder calls |
|---|---|---|
| Script | `0x088EB5AC`, `0x088EB5C8`, `0x088EB5E4` | `0x088EB5FC`, `0x088EB614` |
| Save | `0x088FD2F0`, `0x088FD30C`, `0x088FD328` | `0x088FD340`, `0x088FD358` |

After `make check`, inspect both comparisons and the calls in the rebuilt ELF. For the script entry, check the little-endian function pointer followed by the command name. The upper word of the limit is 40. When it equals 40 the lower word must be below `0x3BAEAD41` to pass unchanged.

```sh
tools/bin/mipsel-linux-gnu-objdump -s --start-address=0x089fcfb8 --stop-address=0x089fcfcc build/UCES-00995/boot.elf
tools/bin/mipsel-linux-gnu-objdump -d --start-address=0x088eb4e0 --stop-address=0x088eb660 build/UCES-00995/boot.elf
tools/bin/mipsel-linux-gnu-objdump -d --start-address=0x088fd120 --stop-address=0x088fd4a0 build/UCES-00995/boot.elf
```

To reproduce the boundary calculation independently, run this in Python 3.

```python
limit = 0x283BAEAD40
for ticks in (limit - 1, limit, limit + 4800):
    minutes, seconds = divmod(min(ticks, limit) // 4800, 60)
    hours, minutes = divmod(minutes, 60)
    print(ticks, hours, minutes, seconds)
```

One tick below the limit gives `9999 59 58`. The next tick and a further second both give `9999 59 59`. We also replayed the two conversion blocks, including the division and remainder routines, in an isolated instruction trace with 14 inputs from zero through the maximum unsigned 64-bit value. Both agreed with the calculation for every input. This check covers the numbers before rendering.

None of the [player reports we collected](community-knowledge.md#play-time) mention this limit. Whether excess ticks survive saving and loading remains [question 25](mysteries.md#patapon-1).

</details>
