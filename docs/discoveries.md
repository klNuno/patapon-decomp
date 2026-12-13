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
- 🆕 [The European disc still carries the colony messages](#-the-european-disc-still-carries-the-colony-messages). The Japanese bank has fifteen extra entries that mention three characters linked to unused voices.

Developer leftovers
- 🆕 [Twelve developer test scenes in every build](#-twelve-developer-test-scenes-in-every-build): from Sound Test to Model Test, registered by the trial and retail executables, with no known way in yet.
- 🆕 [Labo Font Test checks one byte and skips two](#-labo-font-test-checks-one-byte-and-skips-two). A file starting with FE or FF takes a shortcut past the text converter.
- 🆕 [Browser Test asks the PSP for 8 MiB](#-browser-test-asks-the-psp-for-8-mib). The test supplies its own starting address.
- 🆕 [Window Test checks alignment when stepping back through colors](#-window-test-checks-alignment-when-stepping-back-through-colors). With left alignment, stepping back on the last row always selects the fifth color.
- 🆕 [PlaySe Test can request a sound from the previous sound set](#-playse-test-can-request-a-sound-from-the-previous-sound-set). The other preview command uses the new set.

Rhythm
- 🆕 [The clock counts at most one half beat per update](#-the-clock-counts-at-most-one-half-beat-per-update). When a whole beat arrives at once, the second half waits for the next update.
- 🆕 [The beat pulse can turn a 3 into a 4](#-the-beat-pulse-can-turn-a-3-into-a-4). With the clock in the same position, the timing check gave 4 on the beat update and 3 on the next one.

Mission scripts
- 🆕 [A layout query can leave two old values in place](#-a-layout-query-can-leave-two-old-values-in-place). The command clears both flags on a miss but leaves the last two outputs untouched.
- 🆕 [A missing object can leave a mission flag set](#-a-missing-object-can-leave-a-mission-flag-set). An object with a zero count cleared the flag. A missing ID left it alone.
- 🆕 [A second request can delay a pending event](#-a-second-request-can-delay-a-pending-event). In one mode, a repeat that passed the filter postponed the call by one update.
- 🆕 [Adding the same keyword twice replaces both texts](#-adding-the-same-keyword-twice-replaces-both-texts). A script can also put braces around the first text and leave the second one alone.

Positioning
- 🆕 [A position flag can turn on 10 units early](#-a-position-flag-can-turn-on-10-units-early). A second threshold of one eighth of a unit controls the final move to the target.
- 🆕 [Eight calls share one scale](#-eight-calls-share-one-scale). The same ratio can give a scale of 25 % or 75 % depending on the state.
- 🆕 [One text layout shifts the center two units left](#-one-text-layout-shifts-the-center-two-units-left). Modes 6 and 7 use the measured width without the extra 16 units from mode 2.
- 🆕 [An animation can advance when the game skips its draw call](#-an-animation-can-advance-when-the-game-skips-its-draw-call). The counter reached 3.5 with or without a draw call.
- 🆕 [Code 3 can put a point halfway down the left edge](#-code-3-can-put-a-point-halfway-down-the-left-edge). Another routine picks the top left corner for the same code.
- 🆕 [A rectangle can reach full size before the game places its contents](#-a-rectangle-can-reach-full-size-before-the-game-places-its-contents). The two steps can fall on separate updates when the timer lands exactly on its limit.
- 🆕 [Two short updates can delay the first two items](#-two-short-updates-can-delay-the-first-two-items). The list gets the whole step that takes the timer past its limit.
- 🆕 [Two groups can have the same bar and different counts](#-two-groups-can-have-the-same-bar-and-different-counts). In a test, changing two values from 50 and 50 to 100 and 0 left the width unchanged. The count fell from 2 to 1.
- 🆕 [A number and its shadow can pass the screen check separately](#-a-number-and-its-shadow-can-pass-the-screen-check-separately). At the left edge, the game can send just the shadow to the text routine.
- 🆕 [Reversing the same steps can delay eight slots](#-reversing-the-same-steps-can-delay-eight-slots). In a test, putting the shorter steps first delayed the panel by one update.
- 🆕 [A transition keeps drawing while it waits for a screen copy](#-a-transition-keeps-drawing-while-it-waits-for-a-screen-copy). The transition still draws eight strips if the PSP reports an error. It asks again on the next active draw.
- 🆕 [A memory address can reverse two draw calls](#-a-memory-address-can-reverse-two-draw-calls). In a test with two objects, changing one pointer reversed the order of the calls.
- 🆕 [The closest fire point can lose the draw](#-the-closest-fire-point-can-lose-the-draw). The distance check found the nearest point. A random draw picked the farthest one.

Reactions
- 🆕 [The first active slot decides which reaction the game requests](#-the-first-active-slot-decides-which-reaction-the-game-requests). A later slot can win a comparison without changing the request.

Memory
- 🆕 [Two handles share one pool of memory](#-two-handles-share-one-pool-of-memory). Two requests for 64 bytes took space at opposite ends of a test buffer. Both handles reported the same free space.

Disc access
- 🆕 [Two loading steps can finish in one update](#-two-loading-steps-can-finish-in-one-update). With no requests pending, the default check let the scene move from step 3 to step 5 in one call.
- 🆕 [Each of the 25 tips has five versions](#-each-of-the-25-tips-has-five-versions). The archive holds 125 distinct files across five language folders.
- 🆕 [A one-second disc wait can repeat](#-a-one-second-disc-wait-can-repeat). The game can keep asking for the disc before it even tries to open a file.

Deployment
- 🆕 [Your army can be ready with an empty slot](#-your-army-can-be-ready-with-an-empty-slot). The hint depends on how many units remain in reserve and whether all three slots are full.
- 🆕 [Removing a member keeps the others in order](#-removing-a-member-keeps-the-others-in-order). With six members, removing the third selected the second.

Caps
- 🆕 [Each cap marks one Patapon for recovery](#-each-cap-marks-one-patapon-for-recovery). Two calls for the same battle slot before recovery still save just one member.

Pickups
- 🆕 [The pickup list stops at 32 items](#-the-pickup-list-stops-at-32-items). In a simulation, three more items still reached the inventory. Caps had their own count.
- 🆕 [Subtracting an item can raise the stock count](#-subtracting-an-item-can-raise-the-stock-count). In a simulation the stock rose from three copies to four after one subtraction.
- 🆕 [Two commands named itemSub can change stock in opposite directions](#-two-commands-named-itemsub-can-change-stock-in-opposite-directions). With three copies in stock, the same request left two or four in a simulation.

Colony roster
- 🆕 [Equipment availability counts each Patapon once](#-equipment-availability-counts-each-patapon-once). In a simulation, two matching slots on the same member used one copy.
- 🆕 [Clearing the colony roster leaves three Patapons](#-clearing-the-colony-roster-leaves-three-patapons). The first three slots get the same type and equipment.
- 🆕 [Clearing the roster keeps the higher equipment counts](#-clearing-the-roster-keeps-the-higher-equipment-counts). In a simulation, the fourth member disappeared but both starting item counts stayed at four.

Saving
- 🆕 [Two different save checks lead to the same prompt](#-two-different-save-checks-lead-to-the-same-prompt). A different starting timestamp or a different save count can trigger the same question.

Play time
- 🆕 [A loading tip can skip a play time update](#-a-loading-tip-can-skip-a-play-time-update). The tip timer advances on that update, but the save clock stays where it was.
- 🆕 [The save description tops out at 9,999 hours, 59 minutes and 59 seconds](#-the-save-description-tops-out-at-9999-hours-59-minutes-and-59-seconds). The script command and the save description both use this limit.
- 🆕 [The credits count toward play time](#-the-credits-count-toward-play-time). The clock advances for three more updates after the movie player reports status 3.

Movie languages
- 🆕 [Only one movie has five language versions](#-only-one-movie-has-five-language-versions). With French active, the game builds the name `mov02_fr.pmf` but keeps the `uk` suffix for `mov01` and the credits.

## Cut and leftover content

### 🆕 The European disc still carries the colony messages

The European edition includes colony dialogue in nine language banks. The Japanese bank has 15 more entries than any of the others. Those entries mention Ramuja, Capeta and Geito, three characters whose unused voices players had already found. The archive named after them is empty in Europe: the European disc stores them in the main archive.

📖 Measured on the European disc. We have yet to identify which lines players can see.

<details><summary>Technical details</summary>

On the US trial and European retail discs, `DATA_TLK.BND` under `PSP_GAME/USRDIR` is a 2,048-byte BND with zero entries, although the executable still names `colony_msg.lbnd`. We checked the following location only on European retail UCES-00995.

In `DATA_CMN.BND` (SHA-1 `de910753bf4ae79827b576b37c832f3e74fa5611`), record `0x898` points to a 112,981-byte entry at `0x499E000`. Its gzip stream expands to 378,816 bytes. Open `colony_msg.lbnd` again inside that BND, then each language's `.bnd`, then `colonymsg.pac`.

| Bank | Entries | Bytes in the message file |
|---|---:|---:|
| jp | 365 | 29,564 |
| cn | 350 | 21,388 |
| de | 350 | 48,544 |
| fr | 350 | 50,724 |
| it | 350 | 48,964 |
| kr | 350 | 27,056 |
| sp | 350 | 52,424 |
| uk | 350 | 48,136 |
| us | 350 | 49,784 |

**The fifteen extra entries**

Indices start at zero. In the Japanese table, entries 350 to 364 form three groups of five. Each begins with three entries sharing a seven-character prefix, followed by two without it. To check the names, read the 32-bit offset at `8 + 4 * index` and decode UTF-16LE up to the first zero code unit.

| Indices | First offset in the PAC | Name found | Indices containing that name |
|---|---|---|---|
| 350 to 354 | `0x6F3E` | Ramuja | 351, 353, 354 |
| 355 to 359 | `0x70BE` | Capeta | 355, 356, 358 |
| 360 to 364 | `0x721E` | Geito | 360, 361, 362, 363 |

The names agree with the TCRF report on unused voices. We have no audio match or evidence that these lines trigger in play. A search of the 16 preceding instructions and the delay slot at each of 112 direct jumps or calls to `0x089A8B5C`, `0x089A8B74` and `0x089A8D10` found no `addiu` or `ori` from zero with an immediate from 350 to 364. Computed IDs, tables, scripts and indirect calls are outside that check.

The executable also pairs two archive names. At `0x08876A20`, `func_088769F4` passes the names at `0x089F93A8` and `0x089F93C4` to [0x08864148](../src/f/func_08864148.c). That function looks up both records and can queue a read spanning the difference between their offsets. On this disc the two starts are `0x473C000` for `basesdata.bnd` and `0x499E000` for `colony_msg.lbnd`. The latter serves as a boundary here. This call alone cannot tell us when any dialogue appears.

**How to check both message archives**

Run this Python code from the repository root after extracting your own European disc with `make extract`. Skip the first word of each 16-byte directory record and read the name offset, data offset and size. All offsets are relative to the current BND. The checks read the counts and offsets without writing any game text.

```python
from pathlib import Path
from struct import unpack_from
import mmap
import zlib

def entries(data):
    assert data[:4] == b"BND\0"
    end, = unpack_from("<I", data, 16)
    for pos in range(40, end, 16):
        _, name, start, size = unpack_from("<4I", data, pos)
        if size:
            key = data[name + 7:data.find(b"\0", name + 7)].decode("ascii")
            yield key, start, size

def read(data, *path):
    for key in path:
        start, size = next((p, n) for k, p, n in entries(data) if k == key)
        data = data[start:start + size]
        if data.startswith(b"\x1f\x8b"):
            data = zlib.decompress(data, 31)
    return data

def check(data, table):
    count, tag = unpack_from("<2I", data)
    assert tag == table
    offsets = unpack_from(f"<{count}I", data, 8)
    assert offsets[0] >= 8 + 4 * count
    for a, b in zip(offsets, offsets[1:] + (len(data),)):
        assert a % 2 == 0 and a < b <= len(data) and data[a:b].strip(b"\0")
    return count, len(data)

root = Path("extract/PSP_GAME/USRDIR")
talk = (root / "DATA_TLK.BND").read_bytes()
assert len(talk) == 2048 and unpack_from("<I", talk, 32)[0] == 0
with (root / "DATA_CMN.BND").open("rb") as f, mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ) as disc:
    colony = read(disc, "colony_msg.lbnd", "colony_msg.lbnd")
    system = read(disc, "systemlocalizedata.bnd", "localize.lbnd")
    for lang, _, _ in sorted(entries(colony)):
        print(lang, check(read(colony, lang, "colonymsg.pac"), 0))
        assert check(read(system, lang, "scriptlist.bnd", "systemmsg.msg"), 2)[0] == 75
```

[Question 24](mysteries.md#patapon-1) tracks the extra Japanese entries and their triggers. The [community sources](community-knowledge.md#colony-and-deployment-messages) cover unused voices and graphics. They do not identify the retail message bank.

</details>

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
- The [Window Test controls](#-window-test-checks-alignment-when-stepping-back-through-colors) are described below. What calls the registration slot and whether players can reach these scenes remain open.
- Question: [1](mysteries.md#patapon-1).
- Before us: players know a debug menu present in every Patapon 1 version, opened through a cheat, whose items are minigames, miracles, songs, money, items, units and jumps to a mission, the ending or the title (efonte/patapon-re, Patapedia); none of the sources lists these twelve test scenes, and whether the two are linked is question 1.

</details>

### 🆕 Browser Test asks the PSP for 8 MiB

One of the twelve developer scenes tries to open the PSP web browser. It asks for 8 MiB of memory and supplies a fixed starting address. The browser code has a second address in reserve. It takes that path only when the caller supplies no address, so a failed page load would not trigger the switch here.

📖 We traced the European code offline with simulated PSP services. We have yet to enter Browser Test on a PSP or in an emulator. We made no network requests.

<details><summary>Technical details</summary>

In case 3 of the [scene list](../src/f/func_0886C018.cpp), the call at `0x0886C52C` registers slot 10 with a [name getter](../src/f/func_0886CCB4.c) and a [factory](../src/f/func_0886CCC0.cpp). The factory calls the [constructor](../src/f/func_089A8D48.c) at `0x0886CD00`. It sets the viewer's memory budget at `0x089A8D84` and passes a pointer to a string at `0x08A0797C` at `0x089A8DB8`.

The [startup routine](../src/f/func_089A9E84.cpp) loads [six modules](../src/f/func_089A96E8.c) at `0x089A9EA0` and [initializes networking](../src/f/func_089A91E0.c) at `0x089A9EB8`. If both succeed, the virtual call at `0x089A9EE8` requests the stored size. At `0x089A9F34`, the [viewer setup](../src/f/func_089A9410.c) returns early if it gets no memory. Otherwise it copies the supplied string at `0x089A9488` or the fallback at `0x089A9474` into the buffer at `0x08ADBAE8`. Two fields of the [168-byte parameter block](../include/viewer_089A9410.h) point to that same buffer. The call at `0x089A9550` passes the block to `sceUtilityHtmlViewerInitStart`.

After `make check`, run this offline check from the repository root with Python 3. It reads the name and follows the two address loads without printing or opening either destination. The PSP executes the instruction just after a call before it enters the function. That is where the constructor sets the memory size and the low half of the address.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("build/UCES-00995/BOOT.BIN").read_bytes()
def word(a):
    return unpack_from("<I", boot, a - 0x08804000 + 0x54)[0]

def address(hi, lo):
    assert word(hi) >> 26 == 15 and word(lo) >> 26 == 9
    return ((word(hi) & 65535) << 16) + ((word(lo) & 65535) ^ 32768) - 32768

def string(a):
    start = a - 0x08804000 + 0x54
    return boot[start:boot.index(b"\0", start)]

assert address(0x0886C510, 0x0886C524) == 0x0886CCC0
assert address(0x0886C514, 0x0886C528) == 0x0886CCB4
assert word(0x0886C51C) == 0x2405000A
assert word(0x089A8D88) >> 16 == 0x3C06
name = string(address(0x0886CCB4, 0x0886CCBC))
size = (word(0x089A8D88) & 65535) << 16
first = string(address(0x089A8DAC, 0x089A8DBC))
fallback = string(address(0x089A946C, 0x089A9478))
assert first and fallback and first != fallback
print(name.decode(), size, len(first), len(fallback))
```

```text
Browser Test 8388608 37 24
```

The word at `0x08A48718` points to the [scene update](../src/f/func_089A8E74.c). While the [viewer is active](../src/f/func_089A9F6C.c), the [status check](../src/f/func_089A95B0.c) calls update for status 2 and starts shutdown for status 3. Status 0 ends the scene even if the viewer result is zero. A negative return from update or shutdown also ends it.

We replayed the setup with 12 combinations of memory, address and service result. We also replayed 324 scene updates with different states and simulated replies. We then started at `0x089A8D48` with dummy objects and returned an error at each of the six module loads, five network setup steps and the viewer launch in turn. We also tried an allocation failure and a successful launch.

In all 13 failure cases, the constructor returned the scene even though startup failed. The [viewer initializer](../src/f/func_089A9DEC.c) sets state 0 at `0x089A9DFC`. An early failure leaves it there. A failed launch after allocation resets it at `0x089AA00C`. The next three updates each returned `0x10000` without checking the browser status. On the successful path the same updates checked the status three times. We supplied status 1 each time. The [exit test](../src/f/func_089AA020.c) looks for state 2. Whether a player could leave that screen is [question 36](mysteries.md#patapon-1). The [debug menu reports](community-knowledge.md#browser-test) do not establish how to enter this scene.

</details>

### 🆕 Window Test checks alignment when stepping back through colors

The developers' Window Test has two rows of five colors. Imagine starting on the third color and stepping back once. The first row goes to the second color. On the last row, the same step jumps to the fifth color if the text is left aligned. With any other alignment, stepping back from the first color goes outside the list.

📖 We ran the European executable's input instructions with synthetic settings. We have yet to enter this scene or see how it draws an invalid choice. [Question 29](mysteries.md#patapon-1) covers what happens next.

<details><summary>Technical details</summary>

[Scene registration](../src/f/func_0886C018.cpp) pairs the [name at `0x089F8FD8`](../src/f/func_0886CF74.c) with a [factory](../src/f/func_0886CF80.cpp) in slot 6. The [constructor](../src/f/func_088D3730.c) installs the table at `0x08A461DC`. Its words at `0x08A461F0` and `0x08A461F8` point to the [update](../src/f/func_088D3B48.cpp) and [drawing code](../src/f/func_088D3FEC.cpp). The constructor starts in file selection. The [loader](../src/f/func_088D3938.c) can clear the flag at `+0x1510` to show the settings.

The drawing code uses `+0x1F7C` to pick one of four alignment names at `0x089FBA5C`. The two color indices at `+0x1F80` and `+0x1F84` both address the five names at `0x089FBA88`. All indices start at zero. These are the results of a single backward step on the last row, with indices counted from zero.

| Alignment index | Start at 2 | Start at 0 |
|---|---:|---:|
| 0 (left) | 4 | 4 |
| 1, 2 or 3 | 1 | `0xFFFFFFFF` |

At `0x088D3F34` the first row checks its own index before wrapping. At `0x088D3F94` the last row loads **alignment** instead. When it is zero, the branch at `0x088D3F98` loads 4 in its delay slot and stores it at `0x088D3FB0`. Otherwise the code at `0x088D3FA0` through `0x088D3FAC` subtracts one from the last color index without checking for zero.

To repeat the 80 cases in a MIPS debugger, map the European code at its linked addresses. Set `s1` to a zeroed scene buffer of `0x1F90` bytes and `sp` to a writable stack. Start at `0x088D3D3C` and stop before `0x088D3FB4`. For each run, set the row at `s1+0x1F78` to 3 or 4, alignment to 0 through 3 and both color indices to the same value from 0 through 4. Write just `0x20` or `0x80` to `sp+0x28` for the [input check](../src/f/func_0887ED98.c). Use 32-bit words. Both rows wrap forward from 4 to 0 with `0x20`. With `0x80` only row 3 wraps back from 0 to 4 for every alignment. The unselected row always stays put.

After `make check`, inspect the branch and the two function pointers from the repository root.

```sh
elf=build/UCES-00995/boot.elf
dump=tools/bin/mipsel-linux-gnu-objdump
"$dump" -d --start-address=0x088d3d3c --stop-address=0x088d3fb4 "$elf"
"$dump" -s --start-address=0x08a461f0 --stop-address=0x08a461fc "$elf"
```

</details>

### 🆕 Labo Font Test checks one byte and skips two

The developer font test handles the same letter differently depending on how the file starts. In our test with 256 copies of the letter A, the ordinary path handed 255 letters to the text routine. The other path handed it all 256. The game picks that path if the first byte is `FE` or `FF`. It skips the next byte too, whatever its value.

📖 We traced the European code with sample buffers. We counted letters in memory. Whether anyone can open this scene in the retail game and see the last letter is still [open](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

[Scene registration](../src/f/func_0886C018.cpp) pairs the [name getter](../src/f/func_0886D0E0.c) with [the factory](../src/f/func_0886D0EC.cpp) at index 4. At `0x0886D144` the factory installs table `0x08A44D9C`. Slot `+0x1C` leads to [the draw wrapper](../src/f/func_0886DC10.c), which adds `0x1520` to the scene pointer.

1. In [the input handler](../src/f/func_088AC63C.c), a selection calls [the loader](../src/f/func_088AC44C.c) and sets byte `+0x32C` on that inner object. For a test without a file, set that byte to 1, put a pointer to a sample buffer at `+0x110` and its byte length at `+0x114`.
2. [The preview](../src/f/func_088AC71C.cpp) clears a 16 KiB buffer and copies the sample into it. At `0x088AC7F4` it reads one unsigned byte. Subtracting 254 and comparing the unsigned result with 2 accepts just two values. At `0x088AC838` it adds two to the pointer. The call at `0x088AC84C` passes that address straight to `0x088AE388`.
3. Every other first byte takes the call at `0x088AC870` into [the formatter](../src/f/func_088AE9E0.c). The same position, (240, 48), goes to both paths. At `0x088AEA58` the formatter gives `0x088B3120` a budget of 512 **bytes**. At `0x088B315C` the converter reserves two bytes for the final zero. The remaining 510 bytes hold 255 single 16-bit units.
4. With the font ready, both paths reach [the text scanner](../src/f/func_088AD774.c) at `0x088AE410`. Count 16-bit units before the first zero at `sp + 160` on return to `0x088AE418`.

| First bytes | Start offset | Input after the prefix | Units copied by the scanner |
| --- | ---: | --- | ---: |
| `41 41` | 0 | 256 single bytes in total | 255 |
| `FE FF` | 2 | 256 little-endian pairs | 256 |
| `FF FE` | 2 | 256 little-endian pairs | 256 |
| `FE 00` | 2 | 256 little-endian pairs | 256 |
| `FF 41` | 2 | 256 little-endian pairs | 256 |

We used `41` for a single letter and `41 00` for a pair. The unusual prefixes test the branch. We kept the payload in the same byte order each time. This test says nothing about support for big-endian text. We simulated the graphics calls, the font readiness check and the initial formatting of plain letters. We used a sample mapping of A to U+0041 and ran the converter and scanner instructions. Other characters can take more space.

Run this Python 3 check from the repository root with your European executable. It reads the branch and size constants and models the table for these letters.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def word(address):
    return unpack_from("<I", boot, address - 0x08803FAC)[0]

assert word(0x08A44D9C + 0x1C) == 0x0886DC10
assert word(0x088AC7F4) == 0x93A30040  # load a single byte
assert word(0x088AC804) == 0x2463FF02  # subtract 254
assert word(0x088AC814) == 0x2C610002  # unsigned comparison
assert word(0x088AC838) == 0x24C70002  # skip two bytes
assert word(0x088AEA54) == 0x24050200
assert word(0x088B315C) == 0x2631FFFE
capacity = ((word(0x088AEA54) & 0xFFFF) - 2) // 2

for prefix in ("41 41", "FE FF", "FF FE", "FE 00", "FF 41"):
    first = bytes.fromhex(prefix)[0]
    direct = ((first - 254) & 0xFFFFFFFF) < 2
    print(prefix, 2 if direct else 0, 256 if direct else min(256, capacity))
```

</details>

### 🆕 PlaySe Test can request a sound from the previous sound set

Move from the world map sounds to the battle sounds and ask for a preview in the same update. One preview command still asks for the world map set. The other asks for the battle set. With no further movement, both point to the battle set on the next update.

📖 We traced the European test scene with simulated inputs and a sample list of sound sets. We stopped at the audio calls. We have yet to reach the scene in play or hear which sound, if any, comes out. See [question 51](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The [scene list](../src/f/func_0886C018.cpp) registers slot 0 at `0x0886C3C4`. Its [name getter](../src/f/func_0886D3D8.c) points to "PlaySe Test" at `0x089F9008`. The [factory](../src/f/func_0886D3E4.cpp) calls the [constructor](../src/f/func_08920D6C.c) at `0x0886D428`. The constructor installs a table at object offset `+0x50`. Entry `0x08A46D34 + 0x14` points to [the input handler](../src/f/func_089215A4.c). Sound Test has its own slot.

The drawing routine at `0x08921F04` (table offset `+0x1C`) distinguishes the sound set, bank and ID. At `0x0892224C` it formats the set name from a 72-entry list at `0x08A021CC` alongside the bank and ID. The [file lookup](../src/f/func_0891C6C8.c) maps keys `0x42` and `0x43` to the world map and battle sound files. The constructor passes 56 distinct keys to [the loading routine](../src/f/func_0897A960.cpp), including those two. The list alone cannot tell us which sets finish loading.

Set the five words starting at object offset `+0x25010` to page 0, column 1, sound set 2, bank 2 and sound ID 3. The pointer at `+0x1500` leads to the input words. Leave [the word at +4](../src/f/func_0887ED88.c) zero and combine the movement and preview masks in [the word at +0xC](../src/f/func_0887ED98.c).

- At `0x089219A0`, [the lookup](../src/f/func_088792B8.c) passes the original set plus `0x40` to `0x0897A064`. It searches the list at manager offset `0xBB8 + 0x1248` for that key. The handler keeps the result on the stack at `sp + 0x3C`.
- Mask `0x40` advances the set and keeps the bank and sound ID. Trying to advance past 71 leaves it at 71 and clears both. Mask `0x10` goes back one set and clears both, unless the set is already zero.
- Mask `0x8000` wins if both preview bits are set. At `0x08921C44`, [the first call](../src/f/func_08878EDC.c) gets the saved handle and three words containing 2, the updated bank and the updated sound ID. A failed lookup gives it -1 and it returns early.
- With only `0x2000` for preview, [the second call](../src/f/func_08878864.c) at `0x08921CB8` gets a packed ID built after the move. It adds `0x40` to the set byte to index the table at `+0x98C`. Other checks, including a random draw, can still prevent playback.

Each row starts with bank 2 and sound ID 3. The last column shows the key that supplied the handle and the three request words, or the packed ID. For example, ID `0x030203` selects key `0x43`.

| Start set | Move | Preview | End set | Key / words or ID |
| ---: | --- | --- | ---: | --- |
| 2 | 0x40 | 0x8000 | 3 | 0x42 / 2,2,3 |
| 2 | 0x40 | 0x2000 | 3 | 0x030203 |
| 2 | 0x40 | 0xA000 | 3 | 0x42 / 2,2,3 |
| 3 | 0x00 | 0x8000 | 3 | 0x43 / 2,2,3 |
| 3 | 0x00 | 0x2000 | 3 | 0x030203 |
| 2 | 0x10 | 0x8000 | 1 | 0x42 / 2,0,0 |
| 2 | 0x10 | 0x2000 | 1 | 0x010000 |
| 0 | 0x10 | 0x8000 | 0 | 0x40 / 2,2,3 |
| 71 | 0x40 | 0x8000 | 71 | 0x87 / 2,0,0 |

To repeat the instruction trace, start at `0x089215A4` with the object in `a0`. Return a dummy pointer from `0x088586E8` and the address of a sample manager from `0x089B53D8`. Link 72 sample nodes with keys `0x40` to `0x87` to the list head, with the next pointer at offset 0, key at +8 and a distinct handle at +12. End the list at its head. Read `a2` and the three words pointed to by `a3` on entry to `0x08878EDC`, or `a1` on entry to `0x08878864`. Skip the audio routines and check the five words again on return.

We tried all 72 starting sets with no move or one move in either direction, each combination of preview bits and four bank/ID pairs (0/0, 2/3, 15/255 and 16/257). The last pair tests truncation. We also removed the starting key for each set and repeated both moves with bank 2, ID 3 and `0x8000`. All 144 lookups with a missing key returned -1. These sample entries do not establish which sounds exist on the disc.

This shorter Python 3 check verifies the scene and call sites in the retail file, then models the rows above. Run it from the project root.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
base = 0x08804000 - 0x54

def word(address):
    return unpack_from("<I", boot, address - base)[0]

def address(hi, lo):
    low = unpack_from("<h", boot, lo - base)[0]
    return ((word(hi) & 0xFFFF) << 16) + low

assert address(0x0886C3A8, 0x0886C3BC) == 0x0886D3E4
assert address(0x0886C3AC, 0x0886C3C0) == 0x0886D3D8
name = address(0x0886D3D8, 0x0886D3E0)
assert boot[name - base:].split(b"\0", 1)[0] == b"PlaySe Test"
table = address(0x08920D9C, 0x08920DA0)
assert word(table + 0x14) == 0x089215A4
assert word(table + 0x1C) == 0x08921F04
assert address(0x08922218, 0x0892221C) == 0x08A021CC
fmt = address(0x08922210, 0x08922230)
line = boot[fmt - base:].split(b"\0", 1)[0]
assert line.index(b"%s") < line.index(b"bank") < line.index(b"id")
assert len({word(0x08A021CC + 4*i) for i in range(72)}) == 72
for key, label in [(0x42, b"worldmap"), (0x43, b"battle")]:
    path = word(0x08A015EC + 4*key)
    assert label in boot[path - base:].split(b"\0", 1)[0].lower()
loads = [site for site in range(0x08920D6C, 0x0892144C, 4)
         if word(site) == 0x0C000000 | (0x0897A960 >> 2)]
keys = {word(p) & 0xFFFF for site in loads for p in (site - 4, site + 4)
        if word(p) >> 16 == 0x2405}
assert len(loads) == len(keys) == 56 and {0x42, 0x43} <= keys
for site, target in [(0x0886C3C4, 0x0886ECC8), (0x0886D428, 0x08920D6C),
                     (0x089219A0, 0x088792B8), (0x08921C44, 0x08878EDC),
                     (0x08921CB8, 0x08878864)]:
    assert word(site) == 0x0C000000 | (target >> 2)

def preview(sound_set, move, play):
    key, bank, sound = sound_set + 0x40, 2, 3
    if move == 0x10 and sound_set:
        sound_set -= 1
        bank = sound = 0
    if move == 0x40:
        sound_set += 1
        if sound_set > 71:
            sound_set = 71
            bank = sound = 0
    if play & 0x8000:
        return sound_set, f"0x{key:02X} / 2,{bank},{sound}"
    packed = (sound_set << 16) | ((bank & 15) << 8) | (sound & 255)
    return sound_set, f"0x{packed:06X}"

for start, move, masks in [(2, 0x40, [0x8000, 0x2000, 0xA000]),
                           (3, 0, [0x8000, 0x2000]), (2, 0x10, [0x8000, 0x2000]),
                           (0, 0x10, [0x8000]), (71, 0x40, [0x8000])]:
    for play in masks:
        end, result = preview(start, move, play)
        print(f"| {start} | 0x{move:02X} | 0x{play:04X} | {end} | {result} |")
```

</details>

## Rhythm

### 🆕 The clock counts at most one half beat per update

If a whole beat passes between two calls to the rhythm clock, the first call signals only a half beat. The next call can signal the full beat even if no more time passes. The clock keeps the extra time.

📖 We ran the European clock instructions with invented timing inputs. We do not know whether a mission ever supplies such a long interval or whether it would affect drum timing. See [question 30](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The [caller](../src/f/func_08956414.cpp) passes its third argument to the [clock update](../src/f/func_0887AA78.c) at `0x08956594`. The [position reader](../src/f/func_0887ADC8.c) divides the count at `+0x14` by two and adds the fraction of a beat in the phase at `+0x0C`. This is why we call each step a half beat. The threshold is half the [beat length](../src/f/func_0887AFCC.c), or 9,830,400 phase units. Eight steps make one bar, twice the [beat count](../src/f/func_0887AEC0.c).

At `0x0887AD10` the update compares the phase with that threshold. It subtracts the threshold once at `0x0887AD24`, sets the half-beat flag at `0x0887AD2C` and stores the new count at `0x0887AD3C`. Even counts set the beat flag at `0x0887AD4C`. Multiples of eight set the bar flag at `0x0887AD8C`. There is no loop back to the comparison.

Start with a zeroed clock, set the words at `+0x24` and `+0x28` to 120 and call the [scale calculation](../src/f/func_0887B2F8.c). This gives `4096 × 120 / 60 = 8192` at `+0x1C`. At that scale, 2,400 ticks add exactly one beat. The measured flags at `+0x30`, `+0x2E` and `+0x2D` were as follows.

| Ticks supplied | Half beats counted | Phase left | Half beat | Beat | Bar |
|---:|---:|---:|---:|---:|---:|
| 2,400 | 1 | 9,830,400 | 1 | 0 | 0 |
| 0 | 2 | 0 | 1 | 1 | 0 |
| 0 | 2 | 0 | 0 | 0 | 0 |

With a fresh clock and 60 calls of 160 ticks each, the half beats fell on calls 8, 15, 23, 30, 38, 45, 53 and 60. Every second one signaled a beat. Only call 60 signaled a bar.

To repeat both checks on the matching C, run this from the repository root with a C99 compiler. The test sets the scale directly.

```sh
set -eu
tmp=$(mktemp -d ./clock.XXXXXX)
trap 'rm -f "$tmp/check"; rmdir "$tmp"' EXIT
cc -std=c99 -Iinclude -I. -x c - src/f/func_0887AFCC.c src/f/func_0887AEC0.c -o "$tmp/check" <<'C'
#include <assert.h>
#include "src/f/func_0887AA78.c"
int main(void) {
    Clock grouped = {0}, regular = {0};
    grouped.scale = regular.scale = 8192.0f;
    func_0887AA78(&grouped, 2400);
    assert(grouped.halfBeats == 1 && grouped.phase == 9830400);
    assert(grouped.halfBeatPulse && !grouped.beatPulse && !grouped.barPulse);
    func_0887AA78(&grouped, 0);
    assert(grouped.halfBeats == 2 && grouped.phase == 0);
    assert(grouped.halfBeatPulse && grouped.beatPulse && !grouped.barPulse);
    func_0887AA78(&grouped, 0);
    assert(grouped.halfBeats == 2 && grouped.phase == 0);
    assert(!grouped.halfBeatPulse && !grouped.beatPulse && !grouped.barPulse);
    for (int i = 1; i <= 60; ++i) {
        func_0887AA78(&regular, 160);
        assert(regular.halfBeatPulse == (i % 15 == 8 || i % 15 == 0));
        assert(regular.beatPulse == (i % 15 == 0));
        assert(regular.barPulse == (i == 60));
    }
    assert(regular.halfBeats == 8 && regular.bars == 1 && regular.phase == 0);
}
C
"$tmp/check"
```

</details>

### 🆕 The beat pulse can turn a 3 into a 4

A drum hit just after the beat could still get the highest timing grade. On the update that marked the beat, the clock had already advanced another sixteenth of a beat. The timing check treated the hit as exactly on time. On the next update, with no more time added, the grade fell from 4 to 3.

📖 We tested the European code with synthetic timing. We do not know whether a mission samples input on both updates or which grade the player would see. See [question 38](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The [clock](../src/f/func_0887AA78.c) sets its beat pulse at `0x0887AD4C`. The [distance calculation](../src/f/func_0887B188.c) measures time in half beats. On an even half-beat count it divides the phase by 9,830,400. On an odd count it takes the distance back from 1. It clamps the result to the range 0 to 1. The store at `0x0887B284` reports which half of the beat the clock is in. The test at `0x0887B28C` makes the distance zero whenever the pulse at `+0x2E` is set. The stored half stays the same.

At `0x088797A4` one path through `func_08879618` calls that reader. At `0x088797B0` it moves the result to the floating-point argument of the [grading function](../src/f/func_0894BBE8.cpp) called at `0x088797B4`. The other path at `0x08879794` uses a [different reader](../src/f/func_0887B0A8.c) that checks the half-beat pulse. The grader squares `1 - distance` and takes the highest threshold it reaches. The four thresholds for grades 1 through 4 at `0x08A04168` through `0x08A04174` are 0, 0.5, 0.72 and 0.9, stored as single-precision floats.

| Update | Half beats | Phase left | Beat pulse | Distance | Squared value | Grade |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| 15 calls of 170 ticks | 2 | 1,228,800 | 1 | 0 | 1 | 4 |
| One more call of 0 ticks | 2 | 1,228,800 | 0 | 0.125 | 0.765625 | 3 |

The [record builder](../src/f/func_08952350.c) calls `func_08879618` at `0x089523FC`. Can it erase this grade? The stores at `0x08952430` and `0x08952434` clear the grade and a second value only when the list is empty, the word at `+0x08` is 1 and the word at `+0x18` is odd. The branch at `0x08879788` takes the beat path when `+0x08` differs from 1, so that path skips both stores.

We also traced the original instructions from `0x08952350` with an empty list, the byte at `0x08ADA270` clear and the last three arguments set to 1, 4 and 2. We repeated the test with 5 in place of 4. In both runs the word at `+0x08` was 2 and the grade at `+0x04` reached the [callback dispatcher](../src/f/func_088A3BA0.cpp) at `0x08952488` unchanged. We simulated the settings lookup and stopped following the grade at the dispatcher.

To repeat the calculation from the repository root, use a C++11 compiler. The test copies the three fields the reader uses and supplies a dummy scale of 80 for the separate output at `+0x10`. The clamp constants come from `0x089F96E0` and `0x089F96EC` through `0x089F96F8`. The first element of `D_08A04160` is unused. The last column printed is the grade.

```sh
set -eu
tmp=$(mktemp -d ./beat.XXXXXX)
trap 'rm -f "$tmp/check"; rmdir "$tmp"' EXIT
c++ -std=c++11 -Iinclude -I. -x c++ - -o "$tmp/check" <<'CPP'
#include <cassert>
#include <cstdio>
#include "src/f/func_0887AA78.c"
#include "src/f/func_0887AFCC.c"
#include "src/f/func_0887AEC0.c"
#include "src/f/func_0887B188.c"
#include "src/f/func_0894BBE8.cpp"

s32 D_089F96E0[] = {0};
f32 D_089F96EC[] = {1}, D_089F96F0[] = {1};
f32 D_089F96F4[] = {1}, D_089F96F8[] = {0};
const f32 D_08A04160[] = {0, -1}, D_08A04168[] = {0, .5f};
const f32 D_08A04170[] = {.72f}, D_08A04174[] = {.9f};
S0 *func_08958DE0(void *) {
    static S0 settings = {};
    settings.unk_30 = 80;
    return &settings;
}
int main() {
    Clock c = {};
    c.scale = 8192;
    for (int i = 0; i < 15; ++i) func_0887AA78(&c, 170);
    for (int i = 0; i < 2; ++i) {
        BeatClock b = {};
        b.phase = c.phase;
        b.halfBeats = c.halfBeats;
        b.beatPulse = c.beatPulse;
        float d = func_0887B188(&b, NULL);
        S1 context = {};
        S2 result = {};
        func_0894BBE8(&context, d, &result);
        std::printf("%u %u %u %.3f %d\n", c.halfBeats, c.phase,
                    unsigned(c.beatPulse), d, result.grade);
        assert(c.halfBeats == 2 && c.phase == 1228800);
        assert(c.beatPulse == 1 - i && d == i * .125f && result.grade == 4 - i);
        func_0887AA78(&c, 0);
    }
}
CPP
"$tmp/check"
```

</details>

## Mission scripts

### 🆕 A layout query can leave two old values in place

Suppose a mission script asks about a group that has no member to report. What happens if the game also has a separate record for the same ID? In our test, the script got two zero flags and kept the two numbers it had before the call. Removing the group let the script read the separate record.

📖 We tested the European code with synthetic lists. We have yet to see a mission use the old numbers or identify what they control on screen. See [question 40](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

In the European `BOOT.BIN`, the word at `0x089FC960` points to [the handler at `0x088E7E0C`](../src/f/func_088E7E0C.cpp). The name `getLivingLayoutInfo` starts at `0x089FC964`. To check these two addresses in a local dump, subtract `0x08803FAC` to get file offsets and read the pointer as a little-endian word.

We use "group" and "member" for the object and the entry reached through it. Those roles are an interpretation of the command name and the pointer chain.

The handler gets six argument addresses. Slots 0 and 1 select the list and ID. It clears slots 2 and 3 at `0x088E7ECC` and `0x088E7ED0`. It only writes slots 4 and 5 on success.

- At `0x088E7EFC`, [the first search](../src/f/func_08894FBC.cpp) rejects negative IDs at `0x08894FD0`. For other IDs it checks the list at `+0xCBC` for an object with the ID at `+0x14C8`. A match takes priority. The virtual call at `0x088E7F18` must return a positive number and the member pointer tested at `0x088E7F34` must be nonzero. If either test fails, the handler skips the second search. Otherwise it sets both flags and copies the member's floats at `+0xD80` and `+0xD84`, in that order.
- Only a null result from the first search takes the branch at `0x088E7F08` to the fallback. The call at `0x088E7F78` passes 1 to [the second search](../src/f/func_08895090.cpp). This limits it to the records at `+0x7760`, keyed by the word at `+0x20`. On a match, it sets only the first flag and copies `+0x54` before `+0x50`.
- With the last argument set to zero, the second search can also return the embedded record at object offset `+0x173C` after a miss. [Another handler](../src/f/func_088E7BCC.c) uses that mode at `0x088E7D50` and writes the halfword at [record offset `+0x2A`](../include/layout_08895090.h) at `0x088E7D80`.

| Entries for ID 7 | Slot 2 | Slot 3 | Slot 4 | Slot 5 |
| --- | ---: | ---: | ---: | ---: |
| Separate record only | 1 | 0 | 21 | 31 |
| Both, with a member | 1 | 1 | 41 | 51 |
| Both, with a zero result from the virtual call | 0 | 0 | 73 | 91 |
| Neither | 0 | 0 | 73 | 91 |

Run this from the repository root with a POSIX shell, `mktemp` and a C++11 compiler. It prints the four output columns in table order. It runs the handler and the second search, substitutes the first search and the virtual call, and supplies six local slots in place of the script engine. Each run starts with 73 and 91 in the last two slots. The test uses native pointers, so check the PSP offsets against the disassembly.

```sh
set -eu
tmp=$(mktemp -d ./layout.XXXXXX)
trap 'rm -f "$tmp/check"; rmdir "$tmp"' EXIT
c++ -std=c++11 -Iinclude -I. -x c++ - -o "$tmp/check" <<'CPP'
#include <cstdio>
#include "src/f/func_08895090.cpp"
#include "src/f/func_088E7E0C.cpp"

LayoutLists_08895090 lists = {};
Q object = {};
s32 args[4] = {0, 7};
f32 pair[2];
int mode;
void V::unk_08() {}
s32 V::unk_0C() { return mode == 2 ? 0 : 1; }
void func_08852F00(void *, s32) {}
s32 *func_0885356C(void *, s32 i, s32, s32) {
    return i < 4 ? args + i : reinterpret_cast<s32 *>(pair + (i - 4));
}
LayoutLists_08895090 *func_08899E18(s32, u32) { return &lists; }
Q *func_08894FBC(LayoutLists_08895090 *, s32, s32) {
    return mode == 1 || mode == 2 ? &object : NULL;
}

int main() {
    T game = {};
    S context = {};
    context.unk_14 = &game;
    U member = {};
    member.unk_D80 = 41;
    member.unk_D84 = 51;
    U *p = &member;
    W holder = {};
    holder.unk_08 = &p;
    object.unk_610 = &holder;
    LayoutRecord_08895090 record = {};
    record.id = 7;
    record.unk_54 = 21;
    record.unk_50 = 31;
    auto end = lists.recordEnd();
    LayoutNode_08895090<LayoutRecord_08895090> node = {end, end, &record};
    end->next = end->prev = &node;
    for (mode = 0; mode < 4; ++mode) {
        if (mode == 3) end->next = end->prev = end;
        pair[0] = 73;
        pair[1] = 91;
        func_088E7E0C(&context, NULL);
        std::printf("%d %d %.0f %.0f\n", args[2], args[3], pair[0], pair[1]);
    }
}
CPP
"$tmp/check"
```

</details>

### 🆕 A missing object can leave a mission flag set

If a mission asks whether an object is active, a missing ID and a zero count give different answers. We started the flag at 1. Looking up an object with a count of zero cleared the flag. Asking about an ID missing from the list left it at 1. Starting with 99 left 99 in place too.

📖 We tested the European `gimmickGetStatus` command with a synthetic list. "Active" means a positive count here. We have yet to see a mission read the old flag or identify what a player would see. See [question 57](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The European command table at `0x089FB2D0` points to [the handler](../src/f/func_088AA154.c). It reads the ID from argument 0 and gets the address of argument 1 for the answer. [The search](../src/f/func_0888A5A0.cpp) walks the list at `+0x618`. On a miss, the branch at `0x088AA1B4` falls through. The handler calls `0x08852F00` with zero at `0x088AA1C0` and exits without writing the answer. On a hit, the instruction at `0x088AA1D4` clears the answer just before [the status check](../src/f/func_0888997C.c) runs. The store at `0x088AA1F8` writes 1 for a positive signed count at `+0x9F4` and 0 otherwise. Both paths pass zero to `0x08852F00`.

Where does the count change? In `0x0888926C`, the calls at `0x08889710` and `0x088897DC` install two callbacks on the same object at `+0x528` and `+0x548`. They share [a receiver](../include/callback_088899BC.h). The instructions at `0x08889838` to `0x08889840` increment its count. The two paths through [the dispatcher](../src/f/func_08889A80.cpp) and [the relay](../src/f/func_088899BC.cpp) differ.

- `0x0892C960` uses [the first method](../src/f/func_08889878.cpp). It requested code `0x8D` twice in our test and left the count at 2.
- `0x0892CA70` uses [the second method](../src/f/func_0888996C.c). Calling it three times took the count from 2 to 1, 0 and then -1. We forced the repetitions to test the boundary. We have no evidence of a negative count in play.

We ran the instructions with one entry for ID 37, supplied the argument addresses in place of the script engine and substituted the copy, position and request routines in the callback test. With 99 in the answer slot before each query, ID 37 gave 1, 1, 0 and 0 for counts 2, 1, 0 and -1. ID 38 left 99 each time.

Run this with Python 3 from the repository root and your European dump. It checks the table entries and follows the handler from the return of the search through the last store. It supplies the search result and runs the status check on the given signed counts. The small interpreter handles only the instructions and values used here. It skips the command completion routine and does not run the callback setup.

```python
from hashlib import sha1
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"
base = 0x08803FAC

def word(pc):
    return unpack_from("<I", boot, pc - base)[0]

assert word(0x089FB2D0) == 0x088AA154
assert boot[0x089FB2D4 - base:].split(b"\0", 1)[0] == b"gimmickGetStatus"
assert [word(p + 8) for p in (0x089FA248, 0x089FA254)] == [0x08889878, 0x0888996C]
assert [word(p + 8) for p in (0x08A453F4, 0x08A453DC)] == [0x08889A80, 0x088899BC]
assert word(0x0888997C) & 0xFFFF == 0x9F4

def answer(found, count, previous):
    # Start with v0 from the search, s0 pointing at the answer and sp at a fake stack.
    reg = [0] * 32
    reg[2], reg[16], reg[29] = 0x1000 if found else 0, 0x2000, 0x3000
    mem = {0x19F4: count, 0x2000: previous, 0x300C: 0}
    pc, following = 0x088AA1B4, 0x088AA1B8
    for _ in range(40):
        if pc in (0x088AA1FC, 0x088AA200):
            return mem[0x2000]
        w = word(pc)
        op, fn = w >> 26, w & 63
        rs, rt, rd = (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31
        imm = unpack_from("<h", boot, pc - base)[0]
        a, b = reg[rs], reg[rt]
        here = pc
        pc, following = following, following + 4
        if op in (4, 20, 21):  # beq, beql, bnel
            if (a == b) == (op != 21):
                following = here + 4 + 4 * imm
            elif op != 4:  # Skip the delay slot on an untaken likely branch.
                pc, following = following, following + 4
        elif op == 3:  # jal
            dest = (w & 0x3FFFFFF) << 2
            assert dest in (0x0888997C, 0x08852F00)
            reg[31] = here + 8
            if dest == 0x0888997C:
                following = dest
        elif op == 0 and fn == 8:
            following = a
        elif op == 0 and fn in (33, 37, 42):
            reg[rd] = {33: a + b, 37: a | b, 42: int(a < b)}[fn]
        elif op == 9:
            reg[rt] = a + imm
        elif op == 35:
            reg[rt] = mem[a + imm]
        elif op == 43:
            mem[a + imm] = b
        else:
            raise ValueError(hex(here))
        reg[0] = 0
    raise RuntimeError("Unexpected control flow")

for count in (2, 1, 0, -1):
    print(count, answer(True, count, 99), answer(False, count, 99))
```

</details>

### 🆕 A second request can delay a pending event

What happens if the game receives the same request twice while an event is waiting? In one mode, the second request made the game wait one more update. We counted just one call for the two requests. When the second request failed the filter, the first one went ahead on schedule.

📖 We tested the European code with synthetic requests. We have yet to identify a mission that uses this mode or measure the time between updates. See [question 41](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

We counted calls to [`0x088D35D4`](../src/f/func_088D35D4.c). The table shows the running total after each update of the same object. Every test used mode 2 and filter 2. The first request always passed with value 1.

| Request between updates 1 and 2 | After 1 | After 2 | After 3 |
| --- | ---: | ---: | ---: |
| None | 0 | 1 | 1 |
| Accepted again (value 1) | 0 | 0 | 1 |
| Rejected (value 7) | 0 | 1 | 1 |

In a local European `BOOT.BIN`, subtract `0x08803FAC` from the addresses below to get file offsets. Read words in little-endian order. The [loader](../src/f/func_088D2DCC.cpp) reads a relative offset from the header at `+0x18` (`0x088D2DEC`). It skips a four-byte count and advances by `0x2C` per record (`0x088D2F40`). The [constructor](../src/f/func_088D2A14.c) passes record offset `+0x10` to the [initializer](../src/f/func_088D1A98.c) as the start of the rules at `0x088D2A38`. It installs the virtual table at object offset `+0x24` at `0x088D2A48`. The table at `0x08A461C0` has the [update entry](../src/f/func_088D2B48.c) at `+0x10` and the [request entry](../src/f/func_088D2B50.c) at `+0x14`.

1. The request entry calls [`0x088D1C7C`](../src/f/func_088D1C7C.cpp) at `0x088D2B64`. A virtual check at `0x088D1CD0` must succeed first. For this table, [the check](../src/f/func_088D1B9C.c) requires a nonzero pointer at object offset `+0x10` and tests two bits against the rules.
2. At `0x088D1CEC` the handler calls [the filter](../src/f/func_088D1DD8.cpp). The object points to the rules at `+0x08`. The third rule word selects which values at request offset `+0x0C` pass. Filter 0 accepts everything, 1 accepts only −1, 2 accepts 0 through 2, and 3 accepts everything outside that range, including −1 and 7. Other filters reject the request. The two seven-word jump tables at `0x089E0868` and `0x089E0884` split values 0 through 2 from 3 through 6. The range checks at `0x088D1E90` and `0x088D1E40` handle values outside the tables.
3. The first rule word controls timing. Mode −1 stops here. Mode 0 allows one immediate call until someone clears the byte at `+0x14`. Mode 1 allows every request that passes. For an immediate call the handler sets output byte `+4` to 1. The request entry then calls [`0x088D1EF0`](../src/f/func_088D1EF0.c) at `0x088D2B7C`, which jumps to `0x088D35D4` at `0x088D1EF8`.
4. Mode 2 leaves that output byte at zero. At `0x088D1DA4` and `0x088D1DA8` it sets two bytes on the object to 1, pending at `+0x16` and wait at `+0x15`. Each [update](../src/f/func_088D1B24.cpp) tests pending at `0x088D1B58` and, if set, wait at `0x088D1B68`. The first update clears wait at `0x088D1B88`. The next one calls the destination at `0x088D1B7C` and clears pending at `0x088D1B84`. An accepted repeat sets wait again. There is only one pending byte.

A call alone cannot tell us what a player sees. At `0x088D3634` the destination calls [a routine that can return null](../src/f/func_08944AA0.cpp) when its pool is full.

To reproduce the three rows, run this from the repository root with a POSIX shell, `mktemp` and a C++11 compiler. It uses the [shared types](../include/filter_088D1C7C.h), makes the virtual check succeed, skips the list update and counts calls at the destination.

```sh
set -eu
tmp=$(mktemp -d ./filter.XXXXXX)
trap 'rm -f "$tmp/check"; rmdir "$tmp"' EXIT
c++ -std=c++11 -Iinclude -I. -x c++ - -o "$tmp/check" <<'CPP'
#include <cstdio>
#include "src/f/func_088D1DD8.cpp"
#include "src/f/func_088D1C7C.cpp"
#include "src/f/func_088D1B24.cpp"

int calls;
struct N_08882F6C {};
s32 A_088D1C7C::v0() { return 1; }
void func_08882F6C(N_08882F6C *, u8) {}
void func_088D35D4(char *, s32, s32) { ++calls; }

int main() {
    for (int test = 0; test < 3; ++test) {
        calls = 0;
        A_088D1C7C a = {};
        B_088D1C7C b = {};
        S_088D1C7C result = {};
        N_08882F6C node;
        s32 rule[] = {2, 0, 2};
        a.unk_08 = rule;
        a.unk_10 = &node;
        b.unk_0C = 1;
        func_088D1C7C(&result, &a, &b);
        for (int update = 1; update <= 3; ++update) {
            if (update == 2 && test != 0) {
                b.unk_0C = test == 1 ? 1 : 7;
                func_088D1C7C(&result, &a, &b);
            }
            func_088D1B24(&a, 0);
            std::printf("%d%c", calls, update == 3 ? '\n' : ' ');
        }
    }
}
CPP
"$tmp/check"
```

We also replayed these rows against the original instructions through both virtual table entries. To repeat that check, set the object's first two words to 12 and 1, give it a node with a null owner at node offset `+0x3C`, and use rule words `2, 0, 2, 0, 1, 0`. Stub `0x088A88C0` to return a context and `0x0884E644` to return a structure whose word at `+4` points to a bit array. Set only bit 112 (12 plus the 100 at `0x089E0858`). Count and return from `0x088D35D4`. Start each row with zeroed flags. The three counts matched with the original virtual check in place.

</details>

### 🆕 Adding the same keyword twice replaces both texts

A script can give a keyword a pair of texts and put braces around the first one. When we added another pair with the same ID, both texts changed. Turning off the flag also removed the braces. Adding a different ID kept both pairs.

📖 We traced the European command with short test strings. This tells us what the command stores. We have yet to see where a player reads those strings or whether the braces appear on screen. See [question 50](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

Start with an empty table. Each row shows the table after one call, keeping the previous rows in memory. Each entry reads `ID / first text / second text`.

| Flag | ID | Texts supplied | Entries in memory |
| ---: | ---: | --- | --- |
| 1 | 7 | A, B | `7/{A}/B` |
| 0 | 7 | C, D | `7/C/D` |
| 1 | 2 | E, F | `2/{E}/F` `7/C/D` |
| 1 | 7 | A, B | `2/{E}/F` `7/{A}/B` |

- In UCES-00995, the word at `0x089FDB4C` points to [0x088F09CC](../src/f/func_088F09CC.c). The command name `keywordstringAdd` starts four bytes later. Slot 0 controls the braces, slot 1 gives the ID and slots 2 and 3 supply offsets for the two text lookups. A nonzero flag makes the handler put the first text between the two characters at `0x089FDBE0` and `0x089FDBE4`. It passes the second text straight through at `0x088F0B0C`.
- [0x088AD400](../src/f/func_088AD400.cpp) uses [an unsigned search](../src/f/func_088AD614.cpp) for the ID. Only a miss takes the path through [the insertion routine](../src/f/func_088AD55C.c), `0x088B0EAC` and a second lookup. Both paths reach the two copy loops at `0x088AD4F0` and `0x088AD51C`. The two text fields begin at offsets `+4` and `+0x84` in a `0x104`-byte entry.

Run this Python 3 model from the repository root. It checks the command and call sites in the European executable and reads the delimiters from the file. The dictionary models the entries after each call.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
base = 0x08803FAC

def word(address):
    return unpack_from("<I", boot, address - base)[0]

assert word(0x089FDB4C) == 0x088F09CC
assert boot[0x089FDB50-base:].split(b"\0", 1)[0] == b"keywordstringAdd"
for site, target in [(0x088F0B0C, 0x088AD400), (0x088AD43C, 0x088AD614),
                     (0x088AD498, 0x088AD55C), (0x088AD4D8, 0x088AD614)]:
    assert word(site) == (3 << 26) | (target >> 2)
left, right = (chr(word(a)) for a in (0x089FDBE0, 0x089FDBE4))
entries = {}
for flag, key, first, second in [(1, 7, "A", "B"), (0, 7, "C", "D"),
                                  (1, 2, "E", "F"), (1, 7, "A", "B")]:
    entries[key] = (left + first + right if flag else first, second)
    print(len(entries), *(f"{k}/{a}/{b}" for k, (a, b) in sorted(entries.items())))
```

To check the model against the instructions, start at `0x088F09CC` with a zeroed object in `a0` and a mock script in `a1`. Set `0x08AD682C` to space for four entries and the count at `0x08AD6830` to zero. At `0x0885356C` return pointers to the four arguments by index. For the last two arguments use offsets 16 and 20 into the block returned by `0x08852BA8`. Put 0 and 1 there and have `0x089A8D10` return the corresponding null-terminated 16-bit text. Skip `0x08852F00`. We let the lookup, insertion, sorting and copies run and read each field up to its first zero. Only the first and third calls increased the count.

</details>

## Positioning

### 🆕 A position flag can turn on 10 units early

In a test with a target 20 units away, one update covered half the distance and set the flag to 1. Moving the target just a quarter of a unit farther away left the flag at 0. The game has a second, much smaller threshold for moving all the way to the target. [What does the player see between the two thresholds?](mysteries.md#patapon-1)

<details><summary>Follow the position update and read the flag through a separate function</summary>

Start with a zeroed test object. Call [088DDF80](../src/f/func_088DDF80.c) to update it and [088DDF90](../src/f/func_088DDF90.c) to read the byte. Both pass the address at offset `+0x506F0` to [two adjacent functions](how-it-works.md#three-table-jumps-and-a-byte-read). Let C be the address of the child 16 bytes farther on. The byte is at C + `0xF0`.

[088C5DE8](../src/f/func_088C5DE8.c) passes that child to [088DF998](../src/f/func_088DF998.c). Reproduce the layout by setting C + `0x100` to `08A4643C`, C + `0x60` to 1 and C + `0x68` to the address T = C + `0x19A0`. Use the table `08A4669C` at T + `0x54` from [088F43D8](../src/f/func_088F43D8.c). Set the word at T + `0x8C` to 1 for this test. [088F4534](../src/f/func_088F4534.cpp) then calls [088F4590](../src/f/func_088F4590.c), which copies three floats from T + `0x70` to T + `0x30`. Use (target x, 0, 0) as input. Set the byte at T + `0x50` to 1 and the float at C + `0x50` to 0.5. The constructor uses 0.1 and initializes the mode word to zero. The test deliberately changes both.

[088DFB60](../src/f/func_088DFB60.c) calls `08864C64` with C. It updates three coordinates starting at C + `0x30` by a fraction of the difference from the target. `08854D10` subtracts the target vector and `088551EC` takes the length of the first three components. The remaining distance determines both decisions. At 10 or less the flag becomes 1. At 0.125 or less the code also copies the target matrix. The byte at C + `0x54`, zero here, can force the fraction to 1 for one update.

| Target x from a fresh start at zero | Gap after the half step | Flag | Final x |
| ---: | ---: | ---: | ---: |
| 20.25 | 10.125 | 0 | 10.125 |
| 20 | 10 | 1 | 10 |
| 0.5 | 0.25 | 1 | 0.25 |
| 0.25 | 0.125 | 1 | 0.25 |

There is a shortcut. [088DDFA0](../src/f/func_088DDFA0.cpp) reaches `088C649C` at `088DE0E0` when changing to state 4. Requesting 4 again skips the call. With the same layout, that transition clears T + `0x50` before the call and sets it back to 1 afterward. With this byte clear, `08864C64` copies the target immediately and sets the flag. In a separate test starting at x = -12, the transition zeroed the target inputs and x reached zero in one update. In both paths, `088DFB60` also copies the resulting coordinates to C + `0x1AC0` if the byte at C + `0x1AB2` is zero.

The tests ran the instructions on synthetic objects. They intercepted unrelated calls, including `088F333C` and the calls after the coordinate copy in `088DFB60`. The two nonzero tests in [088FDFA8](../src/f/func_088FDFA8.cpp) show that the flag has readers. Its effect on screen remains open.

Run this Python 3 check at the repository root to read the decision points and reproduce the four arithmetic examples.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def word(pc):
    return unpack_from("<I", boot, pc - 0x08804000 + 0x54)[0]

def threshold(pc):
    assert word(pc) >> 16 == 0x3C03
    assert word(pc + 4) == 0x44830800 and word(pc + 8) == 0x4601003E
    return unpack_from("<f", ((word(pc) & 0xFFFF) << 16).to_bytes(4, "little"))[0]

assert word(0x08A4669C + 16) == 0x088F4534
assert word(0x088F456C) == 0x0C000000 | (0x088F4590 >> 2)
assert word(0x088DFB74) == 0x0C000000 | (0x08864C64 >> 2)
assert word(0x08864CC4) == 0x92220050 and word(0x08864D04) == 0xA20300F0
assert word(0x08864DF8) == 0x0C000000 | (0x08854D10 >> 2)
assert word(0x08864E00) == 0x0C000000 | (0x088551EC >> 2)
assert word(0x08864E1C) == 0xA20000F0 and word(0x08864E24) == 0xA20300F0
assert word(0x08864E44) == 0x0C000000 | (0x08864E80 >> 2)
assert word(0x088DDFB8) == 0x10700055  # unchanged state skips the switch
assert word(0x089E14D8 + 5 * 4) == 0x088DE06C  # index is state + 1
assert word(0x088DE094) == 0xA0400050 and word(0x088DE104) == 0xA0430050
near, copy = threshold(0x08864E08), threshold(0x08864E28)
assert (near, copy) == (10, 0.125)
for x, flag, final in [(20.25, 0, 10.125), (20, 1, 10), (0.5, 1, 0.25), (0.25, 1, 0.25)]:
    step = x * 0.5
    gap = abs(step - x)
    assert (gap <= near) == flag
    assert (x if gap <= copy else step) == final
```

</details>

### 🆕 Eight calls share one scale

At one quarter of the count, the game can send the same eight entries to its drawing code at either 25 % or 75 % scale. It depends on the state. The code even allows a negative scale if the count goes past the total. [Which screen uses this?](mysteries.md#patapon-1)

<details><summary>Check the scale, the position and the order of the eight entries</summary>

In [0890FED4](../src/f/func_0890FED4.cpp), let `r` be the unsigned word at `+0x710` divided by the unsigned word at `+0x714`, after converting both to single precision. If the denominator is zero, use zero for `r`. The first two diagonal entries of the matrix get the same value.

| State at `+0x718` | Scale | Count 1, total 4 | Count 5, total 4 | Total 0 |
| --- | --- | --- | --- | --- |
| 1 | Return before the eight calls | No calls | No calls | No calls |
| 2 | `r` | 0.25 | 1.25 | 0 |
| 4 | 1 | 1 | 1 | 1 |
| 5 | `1 - r` | 0.75 | -0.25 | 1 |
| Other | 0 | 0 | 0 | 0 |

[088D5794](../src/f/func_088D5794.cpp) with selector zero takes x and y from `+0x700` and `+0x704`. [08866B54](../src/f/func_08866B54.c) copies (x, y, 0, 1) into row 3. [089101E0](../src/f/func_089101E0.c) takes the identity quaternion and a zero flag before the scale writes. Child slot `+0x18` receives the address `08A000EC`. The call to `0886575C(0, 1, 1)` precedes eight pairs of calls to [0890D058](../src/f/func_0890D058.c) and `088651A4`. The second call takes the lookup result, the matrix address, zero, zero and one. `08865870` follows the eighth pair.

To repeat the argument check, follow the [entry path](how-it-works.md#two-entries-at-0890febc) with a synthetic object. Set the position to (-16.25, 28.5) and the child count to zero. Record the arguments at `088651A4` and return immediately from that call. Check the scale against the table and the final row against (-16.25, 28.5, 0, 1). The parent separately looks up index 19 after this path returns. The test intercepted the drawing calls. It establishes their inputs and leaves the visible result open.

This Python 3 check reads the call sites and their delay slots in the European executable. Run it from the repository root.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def word(pc):
    return unpack_from("<I", boot, pc - 0x08804000 + 0x54)[0]

def call(pc, target):
    assert word(pc) == 0x0C000000 | (target >> 2)

call(0x08910034, 0x088D5794)
assert word(0x08910038) == 0x00003021
call(0x0891007C, 0x08866B54)
call(0x0891008C, 0x089101E0)
assert word(0x08910094) == 0xE7B40040 and word(0x08910098) == 0xE7B40054
call(0x089100BC, 0x0886575C)
indices = []
for pc in range(0x089100C4, 0x089101C4, 32):
    call(pc, 0x0890D058)
    assert word(pc + 4) >> 16 == 0x2404
    indices.append(word(pc + 4) & 0xFFFF)
    assert word(pc + 8) == 0x00402021 and word(pc + 12) == 0x27A50040
    assert word(pc + 16) == 0x3021 and word(pc + 20) == 0x3821
    call(pc + 24, 0x088651A4)
    assert word(pc + 28) == 0x24080001
call(0x089101C4, 0x08865870)
assert indices == [10, 11, 12, 13, 6, 7, 8, 9]
print(indices)
```

</details>

### 🆕 One text layout shifts the center two units left

Take a line 80 units wide in a space 240 units wide. Centering it puts its left edge at 80. Two of the game's text modes send 78 to the drawing routine instead. Adding a horizontal offset of 7 moves it to 85. The vertical offset goes through unchanged.

📖 We traced the European code with sample inputs. [Question 63](mysteries.md#patapon-1) asks which screen uses this layout and whether the shift survives on screen.

<details><summary>Technical details</summary>

[089D1670](../src/f/func_089D1670.cpp) selects a method using the first word of the context. Mode 6 goes to slot `+18`. Mode 7 takes slot `+1C` and [forwards the same context](../src/f/func_089D17AC.cpp) to `+18`. Offsets here are hexadecimal.

| Initializer | Table at +8 | Mode 2 | Modes 6 and 7 |
| --- | --- | --- | --- |
| [089D057C](../src/f/func_089D057C.c) | `08A48F0C` | Measure | Position and draw |
| [089D04F0](../src/f/func_089D04F0.c) | `08A48EDC` | Measure | Position and draw |
| [089D05A8](../src/f/func_089D05A8.c) | `08A48EAC` | [Set width 0 and height 5](../src/f/func_089D1E44.c) | [Return zero](../src/f/func_089D1E58.c) |

On the first two paths, [mode 2](../src/f/func_089D1874.c) reports the measured width plus 16. The [drawing method](../src/f/func_089D17BC.cpp) measures the text again and uses the width before that addition. It gets the available width through the object at context offset `+38`, table pointer at `+91C`, slot `+10`. With [table 08A48060](../src/f/func_0897CF28.c), [the getter](../src/f/func_088F1AC0.c) returns the address of the pair at `+950`. The draw call at `089D1858` passes x in `f12` and y in `f13`. Its delay slot subtracts 2 from x.

To repeat the trace, initialize a separate object for each row and call `089D1670(object, context)`. Put the mode at offset zero, a pointer to the 16-bit value 0x41 followed by zero at `+4`, the text state at `+C`, the x and y offsets at `+18` and `+1C`, and the view at `+38`. Put the table and available width in the view as above. Point text state offset `+8` at two floats, 8 and 6. Start the rest of the test memory at zero.

Keep the [measurement routine](../src/f/func_088AF2FC.c), its [text copy](../src/f/func_088AD774.c) and [088AC958](../src/f/func_088AC958.c). Supply the test glyph width and height 14 at offsets `+28` and `+2C` of the first argument to `088AF7D0`. Record the arguments on entry to `088AE388` and skip rendering. Across three tables, three modes, three available widths (240, 241.5, 50), three glyph widths (0, 80, 99.5) and two offset pairs (0, 0 and 7, -4.25), the 162 trials followed the paths in the table. These are coordinates at the call site. We have no screen capture to establish the final pixel positions.

This Python 3 check reads the dispatch targets and decodes the single-precision operations in the European executable. Run it from the repository root. Expect `78.0 85.0`.

```python
from pathlib import Path
from struct import unpack_from, pack, unpack

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

for mode, target, slot in [(6, 0x089D16EC, 0x18), (7, 0x089D1704, 0x1C)]:
    assert word(0x089F47C4 + 4 * mode) == target
    assert word(target + 4) & 0xFFFF == slot
for table in (0x08A48F0C, 0x08A48EDC):
    assert word(table + 0x1C) == 0x089D17AC
    assert word(table + 0x18) == 0x089D17BC
assert word(0x089D17B0) & 0xFFFF == 0x18
assert word(0x08A48070) == 0x088F1AC0
assert word(0x089D1858) == (3 << 26) | (0x088AE388 >> 2)

def constant(pc):
    op = word(pc)
    assert op >> 26 == 15
    return unpack("<f", pack("<I", (op & 0xFFFF) << 16))[0]

def position(offset):
    f = {0: 240.0, 1: 80.0, 3: constant(0x089D1824)}
    for pc in (0x089D182C, 0x089D1840, 0x089D184C, 0x089D1850, 0x089D185C):
        if pc == 0x089D184C:
            f[0] = offset
        if pc == 0x089D185C:
            f[0] = constant(0x089D1830)
        op = word(pc)
        assert op >> 21 == (17 << 5) | 16
        a, b = f[(op >> 11) & 31], f[(op >> 16) & 31]
        f[(op >> 6) & 31] = {0: a + b, 1: a - b, 2: a * b}[op & 63]
    return f[12]

assert (position(0), position(7)) == (78.0, 85.0)
print(position(0), position(7))
```

</details>

### 🆕 An animation can advance when the game skips its draw call

In a test with five frames, the counter went from 2.5 to 3.5 even when the game sent no frame to the graphics buffer. Setting the high byte to 1 let it send frame 3 for the same step. A looping animation also got to frame 4, the last frame. It went back to frame 1 only when a step took it past 4.

📖 We traced the European instructions on sample objects. [Question 62](mysteries.md#patapon-1) asks where this happens in play.

<details><summary>Technical details</summary>

[089CC4F8](../src/f/func_089CC4F8.cpp) puts table `08A48E44` at object offset `+28` and [initializes a child](../src/f/func_08865EE0.c) at `+50`. The child has table `08A44B70` at `+80`. Offsets marked with `+` are hexadecimal. [089CCA0C](../src/f/func_089CCA0C.cpp) supplies the two coordinates at `+E0` and `+E4` and [binds a source](../src/f/func_08865FEC.c) to the child.

[089CD504](../src/f/func_089CD504.cpp) passes the pointer at node offset `+8` and the tick count to [089CCB28](../src/f/func_089CCB28.cpp). Child slot `+C` calls [08866058](../src/f/func_08866058.cpp). If the source at child offset `+40` and its first word are nonzero, the routine passes the old integer frame to `0893E4E4`, then adds the rate times [ticks divided by 4,800](../src/f/func_08866564.c) to the float at `+54`. Only a value strictly above `+5C` triggers a reset. With `+50` set it takes the value at `+58` and discards any excess. Otherwise it stops at `+5C`.

Object slot `+C` calls [089CCB40](../src/f/func_089CCB40.cpp). It puts the coordinates in elements 12 and 13 of an identity matrix and [copies all 16 floats](../src/f/func_08864E80.c) into the child. Child slot `+10` calls [0886615C](../src/f/func_0886615C.c). A zero high byte at `+44` stops it here, after the matrix copy. Otherwise it checks the source again and passes the current integer frame to [0893E71C](../src/f/func_0893E71C.cpp). For source table `08A47F04`, [slot +3C](../src/f/func_089759A0.cpp) looks up [the frame address](../src/f/func_088CB0F8.c) and calls [08859B80](../src/f/func_08859B80.c) to write the command.

To repeat the trace, zero the test memory and use these inputs. Use independent runs for each row.

1. Call `089CC4F8(object, 0, 0)` with `088CE4F4` skipped. Set the two coordinates to 7.5 and -3. Use a list with one node in `089CD504`, with the sentinel at list offset `+6C`. Have each point to the other at offset `+4` and put the object at node offset `+8`.
2. Give the source table `08A47F04` at `+10` and a pointer to a holder at zero. Point holder offset `+10` to a table with one entry (entry address at `+10`, count at `+14`). Put a pointer to the five frame addresses at entry offset zero, count 5 at `+4` and [rate 4.0](../src/f/func_088CB068.c) at `+8`. Use addresses `0x80000` through `0x80040` in steps of 16 bytes.
3. Call `08865FEC(child, source, 1)`. Set the child floats at `+54`, `+58` and `+5C` to 2.5, 1 and 4. Set `+44` and `+50` from the row. Call `089CD504(list, ticks)` then `089CCB40(object)`. Skip the graphics state calls in `0886615C` and `089759A0`, keeping the calls to `0893E71C`, `088CB02C`, `088CB0F8` and `08859B80`. Return a 20-byte buffer from `088147A4` and stop buffer submission at `088147E0`. Record the argument to `08859B80` and check its low half in the fourth buffer word.

| Ticks | Loop | Word at `+44` | Position after update | Address sent |
| ---: | ---: | --- | ---: | --- |
| 1,200 | 1 | `00FFFFFF` | 3.5 | None |
| 1,200 | 1 | `01000000` | 3.5 | `80030` |
| 1,800 | 1 | `FFFFFFFF` | 4 | `80040` |
| 2,400 | 0 | `FFFFFFFF` | 4 | `80040` |
| 2,400 | 1 | `FFFFFFFF` | 1 | `80010` |

Run this Python 3 example from the repository root. It checks the calls, table entries and constants in your European executable, then models the five rows. It prints `Five cases passed`.

```python
from hashlib import sha1
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

def call(address):
    instruction = word(address)
    assert instruction >> 26 == 3
    return (instruction & 0x03FFFFFF) << 2

assert call(0x089CD570) == 0x089CCB28
assert word(0x08A48E44 + 12) == 0x089CCB40
assert word(0x08A44B70 + 12) == 0x08866058
assert word(0x08A44B70 + 16) == 0x0886615C
assert word(0x08A47F04 + 0x28) == 0x08975BD4
assert word(0x08A47F04 + 0x3C) == 0x089759A0
assert call(0x08866098) == 0x0893E4E4
assert call(0x088660C4) == 0x08866564
assert call(0x088661F8) == 0x0893E71C
divisor = word(0x088660C8) & 0xFFFF
mask = (word(0x08866170) & 0xFFFF) << 16
assert (divisor, mask) == (4800, 0xFF000000)

# Model the test cases with exactly representable inputs.
frames = [0x80000 + 16 * i for i in range(5)]
def sample(ticks, loop, color):
    position = 2.5 + 4 * (ticks / divisor)
    if position > 4:
        position = 1 if loop else 4
    return position, frames[int(position)] if color & mask else None

assert sample(1200, True, 0x00FFFFFF) == (3.5, None)
assert sample(1200, True, 0x01000000) == (3.5, 0x80030)
assert sample(1800, True, -1) == (4, 0x80040)
assert sample(2400, False, -1) == (4, 0x80040)
assert sample(2400, True, -1) == (1, 0x80010)
print("Five cases passed")
```

</details>

### 🆕 Code 3 can put a point halfway down the left edge

Imagine a rectangle around an object. Two routines agree on three places along its top edge, at the left corner, the middle and the right corner. Give both routines code 3 and one picks the middle of the left edge. The other goes back to the top left corner.

📖 The table below shows where each routine hands off the point in a trace of the European code with sample coordinates. We used smaller Y values for the top of the rectangle. We have yet to identify what the game places there or whether a player can see the difference. See [question 42](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

For a center of `(100, 60)`, width 40, height 20 and zero offsets, we got the following points. The input code belongs to the caller. Each caller translates it into a selector for [the same function](../src/f/func_088D5794.cpp).

| Input code | [First caller](../src/f/func_088D4730.cpp) | [Second caller](../src/f/func_0891EC3C.cpp) |
| ---: | --- | --- |
| 0 | (80, 50) | (80, 50) |
| 1 | (100, 50) | (100, 50) |
| 2 | (120, 50) | (120, 50) |
| 3 | (80, 60) | (80, 50) |

To follow the calls in a local European `BOOT.BIN`, subtract `0x08803FAC` from each address for the file offset. Read words in little-endian order. We ran the original instructions on synthetic objects. Start each caller with a zeroed object in `a0` and write the four sample floats at `+0x700`. Give the first object a receiver at `+0x6E0` and the second one a receiver at `+0x4E30`. Each receiver starts with a pointer to a method table. We simulated the methods at table offsets `+0x1C` and `+0x14`, respectively, recording the two floats at `a1` on entry.

1. At `0x088D4730`, set the byte at object offset `+0x899` to 1 and the word at `+0x734` to 0. This selects the path that calls the function directly. Codes 0 through 3 at `+0x14` select 3, 1, 5 and 2. For code 3 the branch at `0x088D4780` is taken. Its delay slot at `0x088D4784` copies 2 from `v0` into `a2`. The call follows at `0x088D47D0`. After adding the floats at `+0x8C8` and `+0x8CC`, inspect the point through `a1` at the virtual call at `0x088D4834`.
2. At `0x0891EC3C`, codes 0 through 3 at `+0x944` select 3, 1, 5 and 3. Codes 0 and 3 share the call at `0x0891EC9C`. Its delay slot at `0x0891ECA0` sets `a2` to 3. This routine adds the floats at `+0x4E58` and `+0x4E5C`. Inspect the point through `a1` on entry to the virtual method called at `0x0891ECEC`, after the delay slot.
3. [The shared calculation](../src/f/func_088D5794.cpp) at `0x088D5794` reads X, Y, width and height from four floats starting at `+0x700`. Its six jump targets start at `0x089E0D70`. Selector 2 goes to `0x088D5804` and subtracts half the width from X. Selector 3 goes to `0x088D5838` and also subtracts half the height from Y. [The entry at `0x088D58F0`](../src/f/func_088D58F0.c) jumps straight to this calculation.

A [related routine](../src/f/func_0892DE0C.c) at `0x0892DE0C` uses the same six offsets from a different starting point. It reads a row number at `+0x868` and copies a 24-byte row from `0x08A02A3C`. It subtracts the last two floats in the row times the scale factors at `+0x878` and `+0x87C` from the coordinates at `+0x860` and `+0x864`, respectively. Its jump table starts at `0x089E6FCC`. The two direct calls above bypass this adjustment.

The [update at `0x0892D030`](../src/f/func_0892D030.cpp) uses those same two floats at `+0x878` as its target. The sign of target X decides which axis it limits. To check this, set mode `+0x718` to 2, the timer at `+0x710` to 2 of 4, byte `+0x899` to 1 and the starting point at `+0x870` to `(2, 4)`. Pass a time step of zero and let the two child calls return without changing the object. With target `(-1, 1)`, the midpoint is `(0.5, 2.5)`. At `0x0892D384`, the code caps Y at the float near -0.01 stored at `0x08A02A6C`. The point at `+0x880` becomes `(0.5, -0.01)` to two decimal places. For nonnegative target X, the call at `0x0892D36C` instead sets a lower bound on X from `0x089E6FC8`, about 0.01. These are intermediate values. We have yet to trace them to a screen.

We also traced a path that uses the adjustment. The tables at [`0x08A46228`](../src/f/func_088D4300.c) and [`0x08A4694C`](../src/f/func_0890FD98.cpp) both have the first caller at `+0x2C` and the related routine at `+0x1C`. To repeat the test with either table, put its address at the start of the object. Keep code 3, the dimensions above and the byte at `+0x899` set to 1. Set `+0x734` to 1, `+0x718` to 5 and `+0x714` to 0. Put `(100, 60)` at `+0x860`, row 0 at `+0x868` and scales `(2, 0.5)` at `+0x878`. The virtual call at `0x088D4D08` uses selector 2. Row 0 ends in `(0, 72)`, so the adjusted center is `(100, 24)`. With both tables the point passed on at `0x088D4D74` was `(80, 24)`.

One concrete lead is [the setup loop at `0x0892E258`](../src/f/func_0892E258.cpp). It calls [the constructor](../src/f/func_088D4220.c) at `0x0892E364`, which installs the first of those tables. Two loads at `0x0892E2F4` and `0x0892E304` read 52.0 from `0x089E6FE4`, immediately after the second jump table. The loop computes `272 − 52 / 2 − 4 = 242`. From `0x0892E3D0` through `0x0892E3F4` it sets a center of `(240, 242)` and dimensions of `(480, 52)`. That would leave four units below a full-width box on a 480 by 272 screen. The call at `0x0892E408` [writes 3 to offset `+4` of the receiver](../src/f/func_088D4724.c). The code at `+0x14` of the original object remains unknown.

To reproduce the table from the repository root, use a POSIX shell, `mktemp` and a C++11 compiler. This runs the shared calculation with the two selector sequences from steps 1 and 2. The caller branches and virtual methods are outside this example.

```sh
set -eu
tmp=$(mktemp -d ./points.XXXXXX)
trap 'rm -f "$tmp/check"; rmdir "$tmp"' EXIT
c++ -std=c++11 -Iinclude -I. -x c++ - -o "$tmp/check" <<'CPP'
#include <cstdio>
#include "src/f/func_088D5794.cpp"

int main() {
    S_088D5794 box = {};
    box.pos = V(100, 60);
    box.size = V(40, 20);
    const int first[]  = {3, 1, 5, 2};
    const int second[] = {3, 1, 5, 3};
    for (int code = 0; code < 4; ++code) {
        V a = func_088D5794(&box, first[code]);
        V b = func_088D5794(&box, second[code]);
        std::printf("%d (%.0f, %.0f) (%.0f, %.0f)\n", code,
                    a.unk_00, a.unk_04, b.unk_00, b.unk_04);
    }
}
CPP
"$tmp/check"
```

</details>

### 🆕 A rectangle can reach full size before the game places its contents

A growing rectangle can finish expanding and still wait for another update to pass on the point where its contents go. It happens when the timer lands exactly on the duration. Jump straight past it and both steps can happen together.

📖 We traced the European game code with a sample rectangle and one item. We stopped at the drawing calls. We have yet to identify the screen, the time between calls or what a player can see there. See [question 43](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

Start in mode 2 with elapsed time 0 and duration 4. Set the center to `(100, 60)`, width to 40 and height to 20. Run one update followed by one draw on each row, keeping the timer and mode from the previous row. Leave the flag at `+0x734` at zero and use [code 3](#-code-3-can-put-a-point-halfway-down-the-left-edge) with zero offsets.

| Time added | Elapsed after update | Mode | Rectangle | Point sent to child | Child updated before timer |
| ---: | ---: | ---: | --- | --- | --- |
| 3 | 3 | 2 | 30 × 15 | None | No |
| 1 | 4 | 2 | 40 × 20 | None | No |
| 1 | 4 | 4 | 40 × 20 | (80, 50) | No |
| 1 | 4 | 4 | 40 × 20 | (80, 50) | Yes |

To trace it in a local UCES-00995 `BOOT.BIN`, subtract `0x08803FAC` from the addresses below for file offsets. Read words in little-endian order.

1. At `0x088D81E4`, the game calls [the initializer](../src/f/func_0891EA10.c) with the object at offset `+0x28C60`. It sets the method table to `0x08A46BE8` and the pointer at `+0x4E30` to the child at `+0x940`. [The base initializer](../src/f/func_088D4ED4.cpp) clears `+0x734`. The timer and dimensions above are test inputs.
2. [The update](../src/f/func_088DE1D4.cpp) passes that object to [the timer wrapper](../src/f/func_0891EBCC.c) at `0x088DE270`. It calls `0x0891E298` at `0x0891EBF4` only if mode `+0x718` is already 4. The call at `0x0891EC00` then [advances the timer](../src/f/func_088D4F70.cpp). At `0x088D4F8C` it tests whether duration `+0x714` is strictly less than the new elapsed time `+0x710`. If so, modes 2 and 3 become 4 and the timer resets to the duration.
3. [The draw path](../src/f/func_088DE2E4.cpp) calls slot `+0x14` at `0x088DE3E8`. [The dispatcher](../src/f/func_088D5264.cpp) calls slot `+0x28` first at `0x088D5278`. [The rectangle routine](../src/f/func_088D5000.c) scales the width and height at `+0x708` and `+0x70C` by elapsed time divided by duration in modes 2 and 3, or uses full size in mode 4. If the 48-byte allocation succeeds, inspect the four XYZ triples through `t0` on entry to `0x08814E2C` after the call at `0x088D523C` and its delay slot.
4. With the flag clear, only mode 4 reaches slot `+0x2C` at `0x088D52A4`. With the flag set, the dispatcher calls that slot regardless of mode at `0x088D52B8`. [The point routine](../src/f/func_0891EC3C.cpp) passes `(80, 50)` to [the child](../src/f/func_0891E54C.cpp) at `0x0891ECEC`.

The child can still move the point. Here is how to reproduce the next call. For code 3 at child offset `+4`, set the float pointed to by `+8` to 8, the floats at `+0x18` and `+0x10` to zero, `+0x48` to 40 and the count at `+0x28CC` to 3. The child adds `(40 - 8 × 3) / 2` to X and 16 to Y. Give it one 80-byte record through `+0x2884`, count 1 at `+0x2888`, with local coordinates `(2, 3)` at record offset `+0x20`. At `0x0891E83C`, the copy passed to `0x088B0338` has `(90, 69)` at `a1 + 0x20`.

The reverse transition has its own boundary. Start in mode 5 with 3 of 4 units elapsed. Adding 1 puts all four vertices at `(100, 60, 0)` and the call still goes through. Adding 2 instead switches to mode 1 and skips even the allocation. This concerns the rectangle call only.

Run this Python 3 example from the repository root with your own European executable. It checks the method slots and the unsigned comparison, then models the table above. It leaves out allocation, the child code and rendering.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def word(address):
    return unpack_from("<I", boot, address - 0x08803FAC)[0]

assert [word(0x08A46BE8 + slot) for slot in (0x14, 0x28, 0x2C)] == [
    0x088D5264, 0x088D5000, 0x0891EC3C
]
assert word(0x088D4F8C) == 0x0065082B  # sltu at, v1, a1
elapsed, duration, mode = 0, 4, 2
for step in (3, 1, 1, 1):
    update = mode == 4
    elapsed += step
    if elapsed > duration:
        elapsed, mode = duration, 4
    scale = elapsed / duration
    point = (80, 50) if mode == 4 else None
    print(step, elapsed, mode, 40 * scale, 20 * scale, point, update)
```

</details>

### 🆕 Two short updates can delay the first two items

Suppose a panel is almost open. One more update can bring up its first two items together. Split that same amount of time across two updates and the panel can finish opening with neither item drawn yet. The difference comes from which update the game counts toward the first item.

📖 We traced the European code with three sample entries. We counted calls to draw four vertices. We have yet to identify the screen, the timing values it uses or whether a player can see the difference. See [question 44](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

Start each row in mode 2 with 3 of 4 time units elapsed. Give the three entries delays of 2, 0 and 3. Start with zero time saved and the cursor at the first entry. The last column counts draw calls for these entries on the final update.

| Steps | Final mode | Time saved | Entries passed | Draw calls |
| --- | ---: | ---: | ---: | ---: |
| 1 | 2 | 0 | 0 | 0 |
| 2 | 4 | 0 | 2 | 2 |
| 1+1 | 4 | 1 | 0 | 0 |
| 1+1+1 | 4 | 0 | 2 | 2 |
| 5 | 4 | 0 | 3 | 3 |
| 1+4 | 4 | 2 | 2 | 2 |
| 1+4+1 | 4 | 0 | 3 | 3 |

At exactly 4 the object stays in mode 2. Crossing 4 switches it to mode 4. This object uses a different update routine from [the growing rectangle](#-a-rectangle-can-reach-full-size-before-the-game-places-its-contents). It checks the mode after advancing the timer and passes the whole step to the list when the mode is 4. A single step of 2 pays the first delay in full. The second entry costs zero, so it follows immediately. With two steps of 1, only the second step reaches the list.

To follow the calls in UCES-00995, subtract `0x08803FAC` from each address for its file offset.

1. [The initializer](../src/f/func_088D4220.c) installs the table at `0x08A46228`. [The base object](../src/f/func_088D4ED4.cpp) points `+0x6E0` at its own `+0x10`. [The list there](../src/f/func_088F2288.c) uses table `0x08A4667C`. Leave `+0x8E0` and `+0x734` on the outer object clear and `+0x8EC` set.
2. [The update](../src/f/func_088D4634.cpp) calls [the position routine](../src/f/func_0892D030.cpp) at `0x088D46BC`. It runs [the timer](../src/f/func_088D4F70.cpp) and sets `+0x899` on this path. Check mode `+0x718` at `0x088D46C4`. In mode 4 the call at `0x088D46E0` passes the original step in `a1` in its delay slot.
3. In [the list update](../src/f/func_088F272C.c), `+0x684` points to the array of entry pointers and `+0x688` holds the count. While entries remain, the routine adds the step to `+0x6B4` once. At `0x088F2794` it reads each delay from entry offset `+0x14`. If enough time remains, it subtracts that delay and advances the cursor at `+0x6B8` by one pointer. [The setup call](../src/f/func_088D4448.cpp) even passes zero at `0x088D449C`, enough to pass any leading zero delays.
4. [The draw wrapper](../src/f/func_088D4DB4.c) enters [the dispatcher](../src/f/func_088D5264.cpp). With `+0x734` clear, mode 4 reaches [the placement routine](../src/f/func_088D4730.cpp). Its call at `0x088D4834` passes the offset, unit scale and a factor of 1 to [the list draw routine](../src/f/func_088F2A54.c). At `0x088F2AD8` and `0x088F2C1C` the cursor limits how many entries it copies and draws. [The vertex routine](../src/f/func_088B0338.cpp) needs a positive value at entry offset `+0x38` and an 80-byte allocation. Count calls at `0x088B04A8` with `a1 = 0x800183` and `a2 = 4`.

For a check on the coordinates, set the four floats at outer offsets `+0x700` through `+0x70C` to 100, 60, 40 and 20. Leave `+0x14`, `+0x8C8` and `+0x8CC` at zero. The offset is then `(80, 50)`. With `(12, 24)` at the first entry offset `+0x20`, the first vertex has `(92, 74)` at `t0 + 8` on entry to `0x08814E2C`.

We ran those instructions with `+0x38` set to 8, simulated the allocation and graphics calls, and skipped the separate draw at `0x0892D3A4` and two other child updates. The three delays are test inputs. A successful call alone cannot tell us which pixels appear.

Run this Python 3 example from the repository root with your own European executable. It checks the method tables and key instructions, then models the counters above. It stops at the cursor.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def word(address):
    return unpack_from("<I", boot, address - 0x08803FAC)[0]

assert [word(0x08A46228 + k) for k in (0x10, 0x14, 0x2C)] == [
    0x088D4634, 0x088D4DB4, 0x088D4730
]
assert [word(0x08A4667C + k) for k in (0x18, 0x1C)] == [0x088F272C, 0x088F2A54]
assert word(0x088D4F8C) == 0x0065082B  # duration < elapsed
assert word(0x088D46E4) == 0x02002821  # copy the step to a1
assert word(0x088F2798) == 0x0065082B  # saved time < delay
assert word(0x088F2AD8) == 0x8E6206B8  # load the cursor

delays = [2, 0, 3]
for steps in ([1], [2], [1, 1], [1, 1, 1], [5], [1, 4], [1, 4, 1]):
    elapsed, mode, saved, cursor = 3, 2, 0, 0
    for step in steps:
        elapsed += step
        if elapsed > 4:
            elapsed, mode = 4, 4
        if mode == 4 and cursor < len(delays):
            saved += step
            while cursor < len(delays) and saved >= delays[cursor]:
                saved -= delays[cursor]
                cursor += 1
    print("+".join(map(str, steps)), mode, saved, cursor)
```

</details>

### 🆕 A number and its shadow can pass the screen check separately

Imagine a white number with a black shadow one pixel down and to the right. Move the number left to x = -1 and only the shadow reaches the text routine. At x = 480 the white number gets through alone. Moving half a pixel farther right still lets it through.

📖 The European code makes two requests for the same number. We traced which requests reached the next function. The colors and positions suggest a shadow. We have yet to see this on a PSP or find a screen where the number gets that close to an edge. See [question 46](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The calls at `0x08934798` and `0x08934B9C` enter `0x08934E6C`. The first passes 1 in `a3` and points `a1` at a pair of zeros at `0x089E7AF8`. That gives a white position of (16, 28), well inside the limits. For the edge cases below we supplied our own starting points.

- At `0x089351E0`, the routine passes the starting point plus (17, 29) and the black values at `0x08A02F50`. At `0x08935218`, it passes the same number and format, the point plus (16, 28) and the white values at `0x08A02F40`.
- [The formatter](../src/f/func_088AE9E0.c) converts the text on both calls. It truncates the coordinates toward zero at `0x088AEA60` and `0x088AEA88`. It accepts integer x from 0 to 480 and integer y from 0 to 272, inclusive. For example, -0.5 becomes 0 and 480.5 becomes 480.
- Count calls at `0x088AEAC4` to `0x088AE388`. The original coordinates stay in `f12` and `f13` for the call, including any fractional part. A pass at this point gives no guarantee of a visible pixel.

| White x | White y | Requests passed, in order |
| ---: | ---: | --- |
| -2 | 48 | neither |
| -1 | 48 | black |
| -0.5 | 48 | black white |
| 479.5 | 48 | black white |
| 480 | 48 | white |
| 480.5 | 48 | white |
| 481 | 48 | neither |
| 240 | 272 | white |

We ran the instructions from `0x08934E6C` with 37 in `a3` and (white x minus 16, white y minus 28) at `a1`. We simulated the earlier graphics and matrix calls, supplied the formatted digits and stopped each text request at `0x088AE388`. We used the same sample mapping method as in [Labo Font Test](#-labo-font-test-checks-one-byte-and-skips-two).

This Python 3 example checks the two calls, colors and bounds in the European executable and models the requests. Run it from the repository root.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def read(address, fmt="<I"):
    return unpack_from(fmt, boot, address - 0x08803FAC)

for pc in (0x089351E0, 0x08935218):
    assert read(pc)[0] == 0x0C000000 + (0x088AE9E0 >> 2)
assert read(0x08A02F50, "<4f") == (0, 0, 0, 1)
assert read(0x08A02F40, "<4f") == (1, 1, 1, 1)
assert read(0x088AEA60)[0] == 0x4600A80D
assert read(0x088AEA88)[0] == 0x4600A00D
width = read(0x088AEA70)[0] & 0xFFFF
height = read(0x088AEA98)[0] & 0xFFFF
assert (width, height) == (481, 273)

def passes(x, y):
    return 0 <= int(x) < width and 0 <= int(y) < height

for x, y in [(-2, 48), (-1, 48), (-0.5, 48), (479.5, 48),
             (480, 48), (480.5, 48), (481, 48), (240, 272)]:
    colors = [color for color, d in [("black", 1), ("white", 0)]
              if passes(x + d, y + d)]
    print(x, y, " ".join(colors) or "neither")
```

</details>

### 🆕 Two groups can have the same bar and different counts

Imagine two Patapons at half health. Now give one all its health back and leave the other at zero. In a test with those values, the game asked for a half-length bar both times. The number beside it went from 2 to 1. Even with both at zero, the game still requested one unit of width.

📖 The calculations fit a squad health display. We traced the European code with sample groups and recorded what it sent to the drawing and text routines. We have yet to identify the screen, confirm that the values mean health or see whether the last sliver is visible. See [question 47](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

We call the two values for each member "current" and "maximum" below. The bar uses the totals. A member with a larger maximum has more weight. For example, 10/10 and 0/90 together give a tenth of a bar. The number counts members whose current value is above zero.

| First member | Second member | Number | Width requested | Table index |
| --- | --- | ---: | ---: | ---: |
| 0/100 | 0/100 | 0 | 1 | 0 |
| 1/100 | 0/100 | 1 | 1 | 0 |
| 50/100 | 50/100 | 2 | 10.5 | 1 |
| 100/100 | 0/100 | 1 | 10.5 | 1 |
| 100/100 | 50/100 | 2 | 15.75 | 2 |
| 100/100 | 100/100 | 2 | 21 | 3 |
| 10/10 | 0/90 | 1 | 2.1 | 0 |
| 0/0 | 0/0 | 0 | 1 | 0 |

To repeat the trace with a debugger or an instruction simulator, start at `0x089343C4` with these settings.

1. Clear byte `+0x90` of the object in `a0` and set `+0x91` to 1. The loop at `0x08934464` through `0x089344AC` checks three slots. Return a group from `0x08894FBC` for the first slot and null for the other two. Set the group's byte at `+0x14CF` (read at `0x08934474`) and the byte at `+0x690` to 1. Link the members in a circular list with its sentinel at `+0x60C`. Each node holds the previous and next pointers, then a pointer to a member pointer. At member offset `+0x114`, supply a pointer to two signed words, maximum first and current second.
2. Follow [the sum routine](../src/f/func_0889039C.cpp) at `0x089347D8`. If the total maximum is positive, the calls at `0x08934800` and `0x08934814` supply the current and maximum totals for the division at `0x08934824`. Otherwise the ratio stays at zero. At `0x0893482C`, [the count routine](../src/f/func_0888FCFC.cpp) uses [a test for zero or less](../src/f/func_088F5BA0.c) to skip depleted members.
3. At `0x08934894`, [the first drawing routine](../src/f/func_08934C38.cpp) takes the point at `0x089E7AF8 + 8 * i`, with `i` counting down from the number of accepted groups to 1. It adds (13, 21) before the call at `0x08934D00`. At `0x08934B9C` the caller passes the original point in `a1`, the ratio in `f12` and the count in `a3` to `0x08934E6C`.
4. Watch the middle of the next three draws. At `0x08934F18` the code multiplies the ratio by 21, then sets a minimum width of 1. At `0x0893508C`, `a0` points to four floats (3, 3, width, 5). The callee reads the width at `0x088651E0`, halves it at `0x088651F8` and adds it to x at `0x0886520C`. For ratios from 0 to 1, `a2` points to `0x089E7B60 + 16 * int(3 * ratio)`. We do not know what the four entries look like in play. The count reaches [both text requests](#-a-number-and-its-shadow-can-pass-the-screen-check-separately) at `0x089351E0` and `0x08935218`.

We simulated group lookup, graphics setup, drawing and text output. We returned zero from `0x0888F7B4` to skip an optional path. Alongside the eight examples, we tested all eight combinations of the three slot flags with the group display on and off and 22 values from 0/21 through 21/21 for the first group. All 352 cases agreed with the formulas. Widths here are rounded for display.

This Python 3 example checks the calls and constants in your European executable, then models the eight rows. Run it from the repository root.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def read(address, fmt="<I"):
    return unpack_from(fmt, boot, address - 0x08803FAC)[0]

for pc, target in [(0x089347D8, 0x0889039C), (0x08934800, 0x0889039C),
                   (0x08934814, 0x0889039C), (0x0893482C, 0x0888FCFC),
                   (0x08934894, 0x08934C38), (0x08934B9C, 0x08934E6C),
                   (0x0893508C, 0x088651A4)]:
    assert read(pc) == 0x0C000000 + (target >> 2)
assert read(0x08934F0C) == 0x3C0241A8  # 21.0
assert read(0x08A02F34, "<f") == 1.0
assert read(0x08935030) == 0x3C024040  # 3.0

for a, b, c, d in [(0, 100, 0, 100), (1, 100, 0, 100), (50, 100, 50, 100),
                   (100, 100, 0, 100), (100, 100, 50, 100), (100, 100, 100, 100),
                   (10, 10, 0, 90), (0, 0, 0, 0)]:
    ratio = (a + c) / (b + d) if b + d > 0 else 0
    count = (a > 0) + (c > 0)
    print(f"{a}/{b} {c}/{d} {count} {max(1, 21 * ratio):g} {int(3 * ratio)}")
```

</details>

### 🆕 Reversing the same steps can delay eight slots

A panel waits for a transition before it starts updating eight slots. We gave it 30 short steps followed by 30 long ones. It took one more update to start the slots than when we put the long steps first. Both runs had exactly the same total time. The difference came from rounding a little at each step.

📖 We traced the European code with sample timings. The draw routine also waited one more update before it got past the transition. We have yet to identify the screen or see whether the delay costs a visible frame. See [question 48](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

Each row starts with 60 updates totaling 4,800 ticks. The next two updates add one tick and then zero ticks. In the first two rows, the slash separates two blocks of 30 updates. The last row alternates 79 and 81 ticks.

| Ticks per update | Timer after update 60 | First update of the slots |
| --- | ---: | ---: |
| 73/87 | 0.9999999403953552 | 62 |
| 87/73 | 1.0 | 61 |
| 80 | 0.9999997019767761 | 62 |
| 79+81 | 1.0 | 61 |

Why does even the second row wait until update 61? The timer remembers whether it was running **at the start** of an update. When it reaches 1.0 it stops, but the panel still sees the saved flag. The next update copies the cleared flag and lets the slots run. In the first row the timer is still just below 1.0 on update 60. The extra tick on update 61 stops it.

- The [constructor](../src/f/func_08982138.c) calls [0x08913614](../src/f/func_08913614.c) at `0x08982218` for the timer at panel offset `+0x3A0`. The [setup routine](../src/f/func_08983240.cpp) writes mode 1 at `+0x3DA4` and calls [0x089139A4](../src/f/func_089139A4.cpp) at `0x08983304` with a duration of 1.0.
- The [caller](../src/f/func_08981EA0.cpp) passes the panel at `+0xA50` and the tick count to the [update routine](../src/f/func_089837F0.cpp) at `0x08981EF4`. Its call at `0x08983970` advances the [timer](../src/f/func_08913708.cpp). At `0x08913720` the timer saves its active byte from `+0x34` to `+0x40`. It divides the tick count by 4,800 and adds the result to the elapsed time at `0x08913764` and `0x08913768`. Both operations use single precision.
- On reaching the limit, the timer calls through the member pointer at `0x089137B8`. The [callback](../src/f/func_08913AF0.c) clears only `+0x34` at `0x08913AF4`. The [test](../src/f/func_08913AE0.c) at the panel's call site `0x08983994` reads `+0x40`. When that copy is zero, `0x089839A8` writes mode 2. The loop calls [0x089748C0](../src/f/func_089748C0.c) at `0x08983A04` for each of the eight slots starting at `+0x400`, spaced `0x1A0` bytes apart.
- With `+0x3F0` set, the [draw routine](../src/f/func_08983B90.cpp) calls the transition routine at `0x08983BBC` even in mode 1. The branch at `0x08983BCC` then skips the rest in mode 1. In mode 2 it reaches `0x08983BD4`.

Run this Python 3 model from the repository root with your own European executable. It checks the calls, callback and timer instructions, then rounds after each division and addition.

```python
from pathlib import Path
from struct import pack, unpack, unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
def word(address):
    return unpack_from("<I", boot, address - 0x08803FAC)[0]

for site, target in [(0x08982218, 0x08913614), (0x08983304, 0x089139A4),
                     (0x08981EF4, 0x089837F0), (0x08983970, 0x08913708),
                     (0x089137B8, 0x08804728), (0x08983994, 0x08913AE0),
                     (0x08983A04, 0x089748C0), (0x08983BBC, 0x089137D0)]:
    assert word(site) == 0x0C000000 + (target >> 2)
assert [word(0x08A00380 + i) for i in (0, 4, 8)] == [0, 0xFFFFFFFF, 0x08913AF0]
assert word(0x08913720) == 0xA0860040 and word(0x08913AF4) == 0xA0800034
assert word(0x0891375C) == 0x3C034596  # 0x45960000 is 4800.0
assert word(0x08913764) == 0x46000803 and word(0x08913768) == 0x46001040

def single(value):
    return unpack("<f", pack("<f", value))[0]

def simulate(steps):
    assert len(steps) == 60 and sum(steps) == 4800
    elapsed = 0.0
    for n, ticks in enumerate(steps + [1, 0], 1):
        if elapsed == 1.0:
            return at60, n
        elapsed = min(1.0, single(elapsed + single(ticks / 4800)))
        if n == 60:
            at60 = elapsed

for label, steps in [("73/87", [73]*30 + [87]*30), ("87/73", [87]*30 + [73]*30),
                     ("80", [80]*60), ("79+81", [79, 81]*30)]:
    print(label, *simulate(steps))
```

To compare with the instructions, start with a zeroed panel, initialize its timer at `0x08913614` and call `0x08983240` with a null second argument. We simulated the memory fill and copy, let the timer callback run, and replaced the virtual methods and `0x08866028` with calls that returned immediately. After each update we called `0x08983B90`, skipped the body of `0x089137D0` and stopped at the return or `0x08983BD4`. The first update with eight calls from `0x08983A04` was also the first to reach that address. We repeated this with blocks of 30 steps of `80 - d` and 30 of `80 + d` in both orders. Three of the 79 pairs (`d` from 1 through 79) differed by one update.

</details>

### 🆕 A transition keeps drawing while it waits for a screen copy

A colony transition draws a snapshot in eight vertical strips. We made the first two requests for the screen image fail. Both times the game still sent the old buffer to the drawing code. The third request succeeded. The transition then reused that snapshot, even when we selected the return transition.

📖 We traced the European executable with simulated display responses. An old image could carry over if the buffer already held one. The [constructor](../src/f/func_08939304.cpp) clears the buffer, so a fresh one starts with zeros. We have yet to identify the colony views, see the pixels or confirm a display error on a PSP. See [question 49](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The [`setColonyMode` handler](../src/f/func_088FE778.c) reads a five-by-five table at `0x089E3D98`. In a trace of all 25 pairs of modes from 0 to 4, only 0 to 2 and 1 to 2 started at step 6. The reverse changes started at step 10. To repeat the test, start each pair at step zero. Put the current mode at offset `+4` of the colony object and return the address of the requested mode from `0x0885356C`. Record the step in `a1` at `0x08852EDC` if reached. Skip the mode change and later handlers.

For a separate draw test, we put the number 99 in the destination buffer and numbered the available images by draw call. A dash means the game skipped the display query. We left the transition active throughout.

| Draw | Setup argument | Display result | Buffer marker sent to draw | Copy still pending |
| ---: | --- | --- | ---: | --- |
| 1 | 0 | Error (-1) | 99 | Yes |
| 2 | | Error (+1) | 99 | Yes |
| 3 | | Success (0) | 3 | No |
| 4 | | - | 3 | No |
| 5 | 1 | - | 3 | No |
| 6 | 0 | Success (0) | 6 | No |

- Step 6 advances to 7. Cases 7 and 10 in [0x088FE2F4](../src/f/func_088FE2F4.cpp) pass 0 and 1 to [the setup routine](../src/f/func_089397E4.c). These calls at `0x088FE474` and `0x088FE4DC` activate the object at [offset +0x80](../src/f/func_088DE5C0.c). Argument 0 sets the pending byte at `+0x28C` to 1. Argument 1 leaves it alone.
- The [draw caller](../src/f/func_088DDC8C.cpp) calls `0x08939B98` at `0x088DDD4C`. In the retail disassembly, a zero byte at `+0x48` skips the whole draw. When the pending byte equals 1, the call at `0x08939BC8` gets a new value for that byte and `0x08939BD0` stores it. Both outcomes reach the draw at `0x08939CA4`.
- [0x08939FF4](../src/f/func_08939FF4.c) calls `sceDisplayGetFrameBuf` with sync 0. A nonzero result returns 1 without copying. On success it copies `0x80000` bytes to the pointer at `+4`, calls `sceKernelDcacheWritebackAll` and returns 0. The [import list](../config/UCES-00995/symbol_addrs.boot.txt) names both calls.
- [0x08939DCC](../src/f/func_08939DCC.c) passes that same pointer as the fifth argument to `0x088159A8`. It submits eight rectangles to `0x088651A4`, each 60 by 272, starting at x positions from 0 to 420 in steps of 60 before scaling. The caller submits three more rectangles around the image. All six draws reached all eleven calls. A call count alone cannot tell us which pixels appeared.

Run this Python 3 model from the repository root with the European `BOOT.BIN`. It checks the call sites, the flag offsets and the two loop bounds before replaying the table. The output columns give the draw number, query count, copy count, pending byte, marker and rectangle count.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

assert word(0x089FE5B0) == 0x088FE778
assert boot[0x089FE5B4-0x08803FAC:].split(b"\0", 1)[0] == b"setColonyMode"
pairs = {(i, j) for i in range(5) for j in range(5)
         if word(0x089E3D98 + 4*(5*i + j)) == 2}
assert pairs == {(0, 2), (1, 2), (2, 0), (2, 1)}
for site, target in [(0x088FE474, 0x089397E4), (0x088FE4DC, 0x089397E4),
                     (0x088DDD4C, 0x08939B98), (0x08939BC8, 0x08939FF4),
                     (0x0893A028, 0x089D7BC0), (0x0893A040, 0x0881F120),
                     (0x0893A048, 0x089D7A90), (0x08939CA4, 0x08939DCC),
                     (0x08939EDC, 0x088159A8), (0x08939F8C, 0x088651A4),
                     (0x08939D94, 0x088651A4)]:
    assert word(site) == (3 << 26) | (target >> 2)

assert word(0x08939BAC) & 0xFFFF == 0x48
for site in (0x08939810, 0x08939BB8, 0x08939BD0):
    assert word(site) & 0xFFFF == 0x28C
strips, borders = [word(site) & 0xFFFF for site in (0x08939FA4, 0x08939DA8)]
assert (strips, borders) == (8, 3)

marker, pending = 99, 0
for draw, response in enumerate([-1, 1, 0, 0, 0, 0], 1):
    if draw in (1, 6):  # Setup argument 0. Argument 1 on draw 5 preserves the byte.
        pending = 1
    query = int(pending == 1)
    copied = 0
    if query:
        pending = int(response != 0)
        if not pending:
            marker, copied = draw, 1
    print(draw, query, copied, pending, marker, strips + borders)
```

For an independent check, run the instructions at `0x089397E4`, `0x08939B98`, `0x08939FF4` and `0x08939DCC` with the same object in memory. Start with a zeroed object and set `+4` to a test buffer. Pass the object in `a0` and the setup argument in `a1`. We returned the results above at `0x089D7BC0`, supplied a source pointer through its first argument on success and copied just the marker at `0x0881F120` after checking the length in `a2`. We read the marker through `t0` at `0x088159A8`, recorded the rectangles through `a0` at `0x088651A4` and skipped rendering. We held the floating result of `0x0881A1E0` at 1 and skipped the other helpers. With `+0x48` clear and a copy pending, no query or rectangle call ran.

</details>

### 🆕 A memory address can reverse two draw calls

If two effects overlap, which one appears on top? The game can change the order in which it sends them to the drawing routine even when their positions stay the same. In a test with two sample objects, changing just one pointer reversed the two calls.

📖 We traced the European executable up to the draw calls with synthetic objects. We have yet to identify a pair of effects in play that changes order this way. Blending and depth tests can also affect the final picture. See [question 52](mysteries.md#patapon-1).

<details>
<summary>Technical details</summary>

[The game sets up three queues](../src/f/func_089B4814.cpp) at `0x089B4BF0`, `0x089B4C14` and `0x089B4C38`. Their capacities are 32, 128 and 256 groups. All three go through [the same setup](../src/f/func_088C2EB0.c). At `0x088C0138`, [the caller](../src/f/func_088C00E0.c) passes 4 as the third argument to [the table initializer](../src/f/func_088BF97C.c). It doubles 4 to allocate eight list heads and stores 7 at table offset `+0x14`. That word is the divisor used to choose a list.

- At `0x088C06EC`, the routine at `0x088C06D4` reads a descriptor pointer at object offset `+0xC4`. For a new group it uses the pointer at descriptor offset `+8` as a key. The flags come from the word at offset `+4` of the record selected by object index `+0x8C`. The record array starts at the pointer at descriptor offset `+0x20`, with 128 bytes per record.
- At `0x088C07D8`, [the reservation](../src/f/func_088BFBBC.cpp) fails if the pending byte at `+0x18` equals 1, if the number of used groups at `+0x0C` has reached capacity at `+8`, or if the entry pointer at `+4` is null. A failure branches to `0x088C0920` at `0x088C07E0`. Success sets the byte to 1 and clears the next 56 bytes of group storage. The reservation itself leaves the used count unchanged.
- At `0x088C0830` to `0x088C0874`, bit `0x400000` selects code 3. Otherwise bit `0x200000` selects 2. With neither bit set, the code is 1. [The setter](../src/f/func_088BFEDC.c) writes the key and code at group offsets `+0x0C` and `+0x10`.
- At `0x088BFC94`, [the queue](../src/f/func_088BFC38.c) divides the low 32 bits of `4 * key + (code & 3)` by 7. [Insertion](../src/f/func_088BFCB4.c) uses the remainder. [The draw pass](../src/f/func_088C0274.c) calls [the list walker](../src/f/func_088BFAE4.cpp) at `0x088C03F4`. It checks [the heads](../src/f/func_088BFE2C.c) from 0 to 6 and can stop once it has visited every group.
- We supplied one object per group. For types `0x4A0` and `0x5D0`, both callback records at `0x089FB5F4` and `0x089FB600` lead to [the drawing routine](../src/f/func_088C11CC.c). It reads the key as a pointer at `0x088C1258` and reads the word at that address plus 16. The call at `0x088C1328` submits the draw.

We submitted A first and B second. With the keys and flags in the first row and space for just one group, only A reached the draw call. With space for two, B drew first. To repeat the comparison, pass 1 then 2 as the second argument at `0x088C00E0`, keep the third at 96 and submit both objects through `0x088C06D4`. We simulated the allocation and graphics calls. We do not know whether a scene ever fills this table.

B kept key `0x30040` and flags zero. Compare the third row with the last one.

| A key | A flags | A list | B list | Draw calls |
| --- | --- | ---: | ---: | --- |
| 0x30080 | 0x000000 | 5 | 1 | B then A |
| 0x30080 | 0x200000 | 6 | 1 | B then A |
| 0x30080 | 0x400000 | 0 | 1 | A then B |
| 0x30080 | 0x600000 | 0 | 1 | A then B |
| 0x30000 | 0x400000 | 6 | 1 | B then A |

Run this model from the repository root with Python 3 and your own European executable. It checks the setup, division and draw sites. The example uses different lists for A and B. Groups in the same list also depend on the insertion logic.

```python
from hashlib import sha1
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

for site, target in [(0x088C0138, 0x088BF97C), (0x088C07D8, 0x088BFBBC),
                     (0x088C0870, 0x088BFEDC),
                     (0x088C03F4, 0x088BFAE4), (0x088C1328, 0x08858260)]:
    assert word(site) == 0x0C000000 | (target >> 2)
assert word(0x088C0134) & 0xFFFF == 4
assert word(0x088BF990) >> 6 & 31 == 1
assert word(0x088BF998) & 0xFFFF == 0xFFFF
assert word(0x088BFC94) & 63 == 27
assert word(0x089FB5FC) == word(0x089FB608) == 0x088C11CC

def group(key, flags):
    code = 3 if flags & 0x400000 else 2 if flags & 0x200000 else 1
    return ((4 * key + code) & 0xFFFFFFFF) % (2 * 4 - 1)

b = group(0x30040, 0)
cases = [(0x30080, m << 21) for m in range(4)] + [(0x30000, 0x400000)]
for key, flags in cases:
    a = group(key, flags)
    assert a != b
    order = "A then B" if a < b else "B then A"
    print(f"| 0x{key:05X} | 0x{flags:06X} | {a} | {b} | {order} |")
```

To repeat the instruction trace, start with zeroed memory and run `0x088C00E0` on a queue with a manager pointer at offset 0. Give the manager allocation and release callbacks at `+0x24` and `+0x28`. Use the capacity pairs (32, 96), (128, 256) and (256, 768). Supply separate buffers for the list heads, 56-byte group records and object pointers. Clear memory as requested by `0x0881F5C0` and skip the logging call at `0x088BFA7C`.

Call `0x088C06D4` on that queue for each object with index zero, the same type at descriptor offset `+0x0C` and the keys and flags above. Leave both target words at key plus 16 zero. Skip the vector helpers at `0x08854BD8` and `0x08855428` with zero depth. [Finish the last group](../src/f/func_088C01F8.c) at `0x088C01F8`, then call `0x088BFAE4` with the table at queue offset `+0xA8` and the queue itself. Return a fresh buffer from `0x08859B14` for each call. Skip texture and graphics setup, record the object in `a1` at `0x088C0938` and return 4. Record the buffer in `t1` at `0x08858260` and skip rendering. All five rows agreed with the instruction trace for both types and all three capacities.

</details>

### 🆕 The closest fire point can lose the draw

With three possible points for a fire effect, the game found the nearest one and then picked a different one. In our test the points were 60, 20 and 1 unit away. One draw picked the point 60 units away. Another picked the one 20 units away.

📖 We traced the European code with test positions and fixed draws. The name sent to the next routine identifies the chosen point. We have yet to see where a flame appears in play. See [question 60](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

[The setup routine](../src/f/func_08888640.cpp) measures a five-byte prefix at the address stored in `0x089FA228`. The first four bytes spell the English word for fire. It calls [the name lookup](../src/f/func_08866548.cpp) at `0x08888794` and compares just that many bytes. We supplied six names. An exact match and two names with suffixes gave a list of indices 0, 2 and 4 at the pointer in `+0x9EC`. The count at `+0x9F0` was 3.

[The caller](../src/f/func_08888A78.cpp) supplies a position to `0x0888926C`. For each index, the loop gets [a matrix](../src/f/func_088664DC.c), subtracts its translation from that position with `0x08854D10` and takes the length of the first three components with `0x088551EC`. For finite inputs the comparison at `0x0888931C` accepts a distance at or below the current best, initially 10,000. A tie goes to the later entry. If every point lies farther away, `s3` stays at -1 and the branch at `0x08889354` skips the draw.

Once any point qualifies, the code draws from the full list. It subtracts one from the count at `0x08889364`, calls [the random number routine](../src/f/func_089B5464.c) and scales its unsigned result by 2⁻³². It multiplies that fraction by the reduced count and truncates. The lookup at `0x08889418` puts its result in `s0`. That index goes to the matrix call at `0x0888947C` and the name lookup at `0x0888980C`. The call at `0x08889830` passes the name to [the record writer](../src/f/func_08935924.c).

We ran those instructions with synthetic matrices. We supplied a successful response to request `0x8C` and used stand-ins for the model, random source, callback registration and record writer. With distances 10,000, 10,002 and 10,003, a draw of `0xC0000000` still picked the second point. With 10,001 in place of 10,000 the routine made no request.

Run this Python 3 check from the repository root with the European executable in place. It checks the calls and constants and models the two choices for finite distances. The printed pairs are the closest index and the index used for the name. Expect `(4, 0)`, `(4, 2)` and `(4, 4)`. The last case illustrates how rounding to the nearest single-precision value can turn the largest possible draw into a fraction of 1. We have no measurement of how often the game picks each point on hardware.

```python
from hashlib import sha1
from pathlib import Path
from struct import pack, unpack, unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"
base = 0x08803FAC

def word(pc):
    return unpack_from("<I", boot, pc - base)[0]

def call(pc):
    w = word(pc)
    assert w >> 26 == 3
    return (w & 0x03FFFFFF) << 2

def immediate(pc):
    return word(pc) & 0xFFFF

def single(value):
    return unpack("<f", pack("<f", value))[0]

def constant(high, low=0):
    return unpack("<f", pack("<I", (high << 16) | low))[0]

assert call(0x08888794) == call(0x0888980C) == 0x08866548
assert call(0x08888748) == 0x08822BC4 and call(0x088887A8) == 0x08822BDC
prefix = boot[word(0x089FA228) - base:].split(b"\0", 1)[0]
assert len(prefix) == 5
print(prefix[:4].decode("ascii"))
names = [prefix + b"a", prefix[:-1] + b"!", prefix, prefix[:3], prefix + b"b", b"!" + prefix]
ids = [i for i, name in enumerate(names) if name.startswith(prefix)]
assert ids == [0, 2, 4]
assert call(0x0888930C) == 0x08854D10 and call(0x08889314) == 0x088551EC
assert call(0x08889368) == 0x089B5464
limit = constant(immediate(0x088892B0), immediate(0x088892B4))
scale = constant(immediate(0x08889398))
assert (limit, scale) == (10000, 2**32)
assert unpack_from("<h", boot, 0x08889364 - base)[0] == -1
assert immediate(0x088892A0) == immediate(0x0888935C) == 0x9F0
assert immediate(0x088892D4) == immediate(0x08889410) == 0x9EC
# The distance loop loads s3. The second lookup loads s0 and passes it in a1.
assert [word(pc) >> 16 & 31 for pc in (0x08889338, 0x08889418)] == [19, 16]
assert word(0x08889808) >> 21 & 31 == 16 and call(0x08889830) == 0x08935924

def pick(distances, draw):
    best, nearest = limit, None
    for index, distance in zip(ids, distances):
        if distance <= best:
            best, nearest = distance, index
    if nearest is None:
        return None, None
    value = single(draw) if draw < 2**31 else 2 * single((draw >> 1) | (draw & 1))
    slot = int(single((len(ids) - 1) * (value / scale)))
    return nearest, ids[slot]

assert pick([10001, 10002, 10003], 0) == (None, None)
assert pick([10000, 10002, 10003], 0xC0000000) == (0, 2)
for draw in (0, 0xC0000000, 0xFFFFFFFF):
    print(hex(draw), pick([60, 20, 1], draw))
```

</details>

## Reactions

### 🆕 The first active slot decides which reaction the game requests

📖 Read in the code. What happens when two reactions compete? In a test with slots 2 and 3 active, the game requested reaction 8. Swapping the values 1 and 99 between the slots made no difference. Turning off slot 2 changed the request to 4. Even when the game refused reaction 8 and kept the old one, it skipped the usual fallback.

We traced the European code with sample values. We still need a live encounter to identify the two reactions and see whether they can overlap in play. See [question 54](mysteries.md#patapon-1).

<details>
<summary>Technical details</summary>

[The handler](../src/f/func_0889EDF0.cpp) takes the pointer at actor offset `+0x114` and passes the four slots at `+0x14` in that block to [the selector](../src/f/func_08992D48.c) at `0x0889EE24`. This example keeps the signed word at block offset `+4` positive so [the check](../src/f/func_088F5BA0.c) at `0x0889EE30` returns zero.

The selector visits slots 0 through 3 in order, stepping by `0x74` bytes. A slot is active when the float at `+8` is greater than zero. Two registers tell different stories.

- The result register `v0` starts at 5 at `0x08992D4C`. The branch at `0x08992D6C` reaches the index assignment at `0x08992D98` only for the first active slot.
- For each later active slot, the selector follows the pointer at slot offset `+0x14` and compares the signed word at `+0x40` with the previous best at `0x08992D84`. A higher value changes the pointer in `t0` at `0x08992D94`. The branch just before that assignment skips the write to `v0`.

Index 2 requests 8 at `0x0889F0B0`. Index 3 requests 4 at `0x0889F090`. [The request](../src/f/func_0889D88C.c) looks up a value at `actor + 0xCF0 + 0x418 + 4 * request` when there is no override. [The next check](../src/f/func_0889C96C.cpp) compares it with a limit at `0x0889CA44` when the object is ready and has a provider. Equality fails. [The caller](../src/f/func_0889D960.c) writes the request to `actor + 0x10FC` at `0x0889D9A8` only on success. Both branches of the handler return 1 regardless, so [the dispatcher](../src/f/func_0889ED58.c) skips its fallback at `0x0889EDC8`.

We kept slots 0 and 1 inactive, used 0.5 for active slots and zero or a negative number for the others, and started with reaction 6. The lookup values were 104 and 108. We supplied the limit and simulated the callbacks. With no active slots we cleared the byte at block offset `+8` and made the later check at `func_08899DC0` return zero. In that case the handler returns zero and the dispatcher calls the fallback. A 5 under "Best slot" or "Returned slot" means none.

| 2 active | 3 active | Value 2 | Value 3 | Limit | Best slot | Returned slot | Request | Stored | Handler return |
|---|---|---|---|---|---|---|---|---|---|
| 0 | 0 | 1 | 99 | 109 | 5 | 5 | - | 6 | 0 |
| 0 | 1 | 1 | 99 | 109 | 3 | 3 | 4 | 4 | 1 |
| 1 | 0 | 1 | 99 | 109 | 2 | 2 | 8 | 8 | 1 |
| 1 | 1 | 1 | 99 | 109 | 3 | 2 | 8 | 8 | 1 |
| 1 | 1 | 99 | 1 | 109 | 2 | 2 | 8 | 8 | 1 |
| 1 | 1 | 1 | 99 | 108 | 3 | 2 | 8 | 6 | 1 |

Run this with Python 3 from the project root and your European `BOOT.BIN`. It checks the two branch destinations, reads the request numbers from the executable and models the six rows above.

```python
from hashlib import sha1
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

def branch(address):
    offset = word(address) & 0xFFFF
    assert offset < 0x8000
    return address + 4 + 4 * offset

assert branch(0x08992D6C) == 0x08992D98
assert branch(0x08992D90) == 0x08992D9C
none = word(0x08992D4C) & 0xFFFF
requests = {2: word(0x0889F0AC) & 0xFFFF, 3: word(0x0889F08C) & 0xFFFF}
for a, b, x, y, limit in [(0, 0, 1, 99, 109), (0, 1, 1, 99, 109),
                          (1, 0, 1, 99, 109), (1, 1, 1, 99, 109),
                          (1, 1, 99, 1, 109), (1, 1, 1, 99, 108)]:
    best = first = none
    values = {2: x, 3: y}
    for i, active in [(2, a), (3, b)]:
        if active and best == none:
            best = first = i
        elif active and values[i] > values[best]:
            best = i
    request = requests.get(first)
    stored = request if request and 100 + request < limit else 6
    handled = int(request is not None)
    print(f"| {a} | {b} | {x} | {y} | {limit} | {best} | {first} | {request or '-'} | {stored} | {handled} |")
```

</details>

## Memory

### 🆕 Two handles share one pool of memory

The game can take space from either end of one pool. In a test with 1,024 bytes, the first request for 64 bytes got space at offset 48. The second got space at offset 912. Both handles then reported 728 free bytes. We could give each block back through the other handle.

📖 We traced the European instructions on a small test buffer. We still have to identify which requests go to each end during a mission load. See [question 61](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

[Startup](../src/f/func_088586F4.c) calls [the setup routine](../src/f/func_088589B0.c) for indices 0, 1, 3, 4, 5 and 6. The call for index 1 requests `0x1119000` bytes. When both objects are created, the handle at `08A7B9C0` holds the allocator at offset `+8`. The handle at `08A7B9CC` holds an eight-byte proxy at the same offset. The proxy stores table `08A44904` at zero and the very same allocator at `+4`. [0895B5B0](../src/f/func_0895B5B0.c) reads the allocator pointer from the first handle. The index table at `08A7B970` now has both handles in positions 1 and 2. [The statistics loop](../src/f/func_08858E88.cpp) skips index 2.

[0885FB2C](../src/f/func_0885FB2C.c) writes the second handle at `+0x10` and the first at `+0x18` when its flag is zero. A nonzero flag reverses them. With a handle in `a0`, [0895B3CC](../src/f/func_0895B3CC.cpp) calls slot `+8` of the object at handle offset `+8`. For the first handle, `08827E7C` takes allocator slot `+0x30`. For the second, [08858C40](../src/f/func_08858C40.c) goes through `0882744C` to slot `+0x34`. The existing C declaration for `08858C40` returns `void`. The tail jumps leave the allocator's result in `v0` for `0895B3CC`. We followed the instructions for that return value.

The first path [rounds up from the start](../src/f/func_0882723C.c) of a free block. The second [rounds down from its end](../src/f/func_08827280.c). The [six shared operations](how-it-works.md#six-entries-in-one-allocator-table) use the same allocator on both paths.

To repeat the instruction trace, start with zeroed memory. Call `08858D0C` on each handle and skip semaphore setup at `0895B708`. Call `088589B0(1, 1024)` with `0881E558` returning `0x30000` and the two calls to `08804338` returning `0x20000` and `0x22000`. Skip semaphore operations at `0895B7A8` and `0895B7B8`. At `08858AF4`, `a1` and `a2` carry the aligned buffer and size through `08827E30` to [08827110](../src/f/func_08827110.cpp). The current [08827E30 declaration](../src/f/func_08827E30.c) omits both arguments. The allocator rounds the capacity down to a multiple of 28. A free block header and an end marker each cost another 28 bytes.

Call `0895B3CC(handle, 64, 16)` once per handle in address order. Release each returned pointer through the opposite handle with `0895B4B4(handle, pointer)`. Read slots `+1C`, `+20`, `+24`, `+14` and `+28` of table `08A47990` on both handles after every step. The two sets of readings agreed.

| Step | Capacity | Used | Free | Largest free block | Empty |
| --- | ---: | ---: | ---: | ---: | ---: |
| Initial | 1,008 | 0 | 952 | 952 | 1 |
| First request | 1,008 | 112 | 840 | 840 | 0 |
| Second request | 1,008 | 224 | 728 | 728 | 0 |
| First release | 1,008 | 112 | 840 | 840 | 0 |
| Second release | 1,008 | 0 | 952 | 952 | 1 |

To separate total free space from the largest block, start again, make three requests through the first handle and release the middle one through the second. The two free blocks hold 700 bytes in total. The larger one holds 616.

Run this Python 3 example from the repository root. It checks the tables and the six jumps against your European executable, then calculates the offsets and byte counts for the two requests above. The final line should read `48 912 224 728`.

```python
from hashlib import sha1
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

def call(address):
    instruction = word(address)
    assert instruction >> 26 == 3
    return (instruction & 0x03FFFFFF) << 2

def address_at(pc):
    high, low = word(pc), word(pc + 4)
    assert high >> 26 == 15 and low >> 26 == 9
    assert (high >> 16 & 31) == (low >> 21 & 31)
    return ((high & 65535) << 16) + (low & 32767) - (low & 32768)

outer, proxy, heap = 0x08A47990, 0x08A44904, 0x08A44800
assert address_at(0x0895B2E0) == outer
assert address_at(0x08858B50) == address_at(0x08858BFC) == proxy
assert call(0x08858AF4) == 0x08827E30 and address_at(0x08827E44) == heap
assert call(0x08858B3C) == 0x0895B5B0 and call(0x08858B68) == 0x0895B390
assert word(outer + 24) == word(proxy + 24) == 0x088270BC
slots = (16, 20, 28, 32, 36, 40)
targets = (0x088282DC, 0x088278C8, 0x08827814, 0x0882781C, 0x0882844C, 0x088271F0)
for i, (slot, target) in enumerate(zip(slots, targets)):
    pc = word(proxy + slot)
    assert pc == 0x08858C50 + 20 * i and word(heap + slot) == target
    for j, (dest, base, offset) in enumerate(((4, 4, 4), (25, 4, 0), (25, 25, slot))):
        load = word(pc + 4 * j)
        assert load >> 26 == 35 and (load >> 16 & 31) == dest
        assert (load >> 21 & 31) == base and (load & 65535) == offset
    assert word(pc + 12) == (25 << 21) | 8 and word(pc + 16) == 0
    print(f"{word(outer + slot):08X} -> {pc:08X} -> {target:08X}")

assert word(heap + 0x30) == 0x08827EB0 and call(0x08827FB0) == 0x0882723C
assert word(heap + 0x34) == 0x088280A0 and call(0x088281B4) == 0x08827280
header, size, alignment = 28, 64, 16
capacity = 1024 // header * header
end = capacity - header
low = (header + alignment - 1) // alignment * alignment + alignment
high = (end - size - alignment) // alignment * alignment + alignment
low_end = (low + size + 3) & ~3
high_start = (high - alignment - header) & ~3
used = low_end + end - high_start
free = high_start - low_end - header
assert (low, high, used, free) == (48, 912, 224, 728)
print(low, high, used, free)
```

</details>

## Disc access

### 🆕 Two loading steps can finish in one update

The game can finish two loading steps without waiting for another update. In our test, an empty list let the game go from step 3 through step 4 to step 5 in a single call. With one flagged request, it stayed at step 3.

📖 We traced the European code with test objects and the default callback. We have yet to check which callback runs during play or when the screen changes. See [question 59](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The [scene update](../src/f/func_08872C0C.c) reads the step at `+0x151C`. [Step 3](../src/f/func_08872F94.c) passes the interval in `a1` to [the controller](../src/f/func_0887C240.cpp). At `0x08872FBC` it keeps only the low byte of the result. Zero leaves the step alone. Otherwise [the state setter](../src/f/func_08872EEC.c) writes 4. The branch at `0x08872DC4` dispatches again whenever the stored step changes. [Step 4](../src/f/func_08873008.c) immediately requests 5.

To check the two dispatch entries, the controller call, the byte test and the branch back to the dispatch loop, run this with Python 3 from the repository root and the European executable in place.

```python
from pathlib import Path
from struct import unpack_from

rom = Path("orig/UCES-00995/BOOT.BIN").read_bytes()

def word(address):
    return unpack_from("<I", rom, address - 0x08804000 + 0x54)[0]

def call(address):
    instruction = word(address)
    assert instruction >> 26 == 3
    return (instruction & 0x03FFFFFF) << 2

for step, target in [(3, 0x08872F94), (4, 0x08873008)]:
    entry = word(0x089DD330 + 4 * step)
    assert call(entry + 4) == target
    print(step, f"{entry:08X}", f"{target:08X}")
assert call(0x08872FB4) == 0x0887C240
assert word(0x08A45244) == 0x0887C258
assert word(0x08872FBC) == 0x304200FF
assert call(0x08872DB8) == 0x08872EEC
branch = word(0x08872DC4)
assert branch >> 26 == 21  # bnel
offset = (branch & 0x7FFF) - (branch & 0x8000)
assert 0x08872DC8 + 4 * offset == 0x08872CAC
```

The two lines start with `3 08872D10` and `4 08872D24`. To repeat the instruction trace, start with zeroed objects and follow these steps.

1. Run [the constructor](../src/f/func_0887BE44.c) with the controller and 1, returning zero from `0x088665C0` and `0x08865EE0`. Store the controller address at `0x08AD2070`. [The slot](../src/f/func_0887C258.cpp) at `+0x5C34` points to a record at `+0x5C3C`. [Its relay](../src/f/func_0887C5D0.cpp) reaches [the default check](../src/f/func_0887C310.cpp) through the method descriptor at `0x089F97B4`.
2. Store a manager address at `0x08A8812C`. Put the [list head](../src/f/func_0885F234.cpp) at manager offset `+0x9840` and point its `+4` link to itself. For the busy case, insert one node with a link back to the head and a pointer at `+8` to a record with 1 at `+0xAC`.
3. Set the scene byte to 1 at `+0x1518` and set the word to 3 at `+0x151C`. Start at `0x08872C0C` with the scene and 160 ticks. Return `0x10000` from `0x0886E580`. At `0x0886E590` record `a1` and return without changing the scene. Stop at `0x0887303C` or `0x08872E08`. The empty case recorded 4 and 5. The busy case recorded no change.

In a separate test, a substitute callback returning 256 kept step 3 unchanged, just like zero. [Another caller](../src/f/func_0886B9CC.cpp) checks the full word at `0x0886BA14` and writes 0 at `+0x1F54` for 256 but 1 for zero. We have yet to find a callback that returns 256 in play.

</details>

### 🆕 Each of the 25 tips has five versions

The European disc has 25 numbered tip files in each of five folders, one for each language code. One request always asks for tip 12. With French active, it asks for the French file. With German active, it asks for the German file. In a test with two calls on the same object, only the first made the request.

A separate loading routine can request any of the 25 tips. With just one tip eligible in our test records, it picked the same number on consecutive visits.

📖 We measured the files and traced how the game rebuilds a path. We have yet to see which tips appear during play or whether changing the language changes every tip. See [question 55](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

[The caller](../src/f/func_08873BB8.c) reads the byte at `+0x66A8D` at `0x08873BD0`. A nonzero value skips the call at `0x08873BF0`. The store at `0x08873C18` writes 1 either way. [The request routine](../src/f/func_08876B1C.c) passes ID 14 to [the language lookup](../src/f/func_089A8B20.c) twice. The second result supplies the folder name in `tips/%s/tips12.gxt` at `0x089F9554`. See [the language menu](#-only-one-movie-has-five-language-versions) for the five active IDs.

We ran the European instructions from `0x08873BB8` up to the call at `0x08873C20` with a zeroed object. We simulated string formatting, the service pointer, [the request at 0x08876B6C](../src/f/func_08863F00.c) and the call at `0x08873BFC`. We kept the byte set for a second run. Each language produced one request across the two runs. A request can still fail, for example when the service cannot find the record. We did not trace a screen that displays this file.

The separate path at `0x089162CC` combines the mask at `save + 0x321D0` with the one at `[state + 0x14A0] + 0x45B8`, then clears the latter. With zero at `[state + 0x14A0] + 0x22D0`, [the picker](../src/f/func_08916E44.c) shuffles the indices of the set bits and takes the first. The caller adds one. An empty mask gives tip 1. With the word at `+0x45BC` clear, it sets the selected bit in the save mask at `0x08916358`, so that bit stays eligible.

To repeat the test, start at `0x089162CC` with the save pointer in `s3`, the state pointer in `s4` and French active. Set only bit 11 in the second mask. Leave the save mask and both control words zero. At `0x0891639C` the format arguments give `tips/fr/tips12.gxt`. Repeat with the updated masks and the same control words. Bit 11 is now in the save mask and the path stays the same. With both masks empty, setting the number at `+0x22D0` to any value from 1 to 25 selects that file directly. This tests the formatted path. It leaves the actual display and [timing](#-a-loading-tip-can-skip-a-play-time-update) to separate checks.

The [name reader](../src/f/func_0888B0A4.c) creates a [cursor](../src/f/func_0888B1AC.c) and calls [the path builder](../src/f/func_0888B8C4.cpp). With bit 0 clear at archive offset `+4`, the builder returns null. Otherwise it starts with the text seven bytes into the name record. The absolute value of the first signed byte gives the depth. For a file at depth -3 it walks back by the signed distance at `+1` until it reaches depth 2, then repeats for depth 1. It puts each prefix in front of the current text. The slashes come from the prefixes.

For example, the record at `0xC8` in `DATA_CMN.BND` gives `tips/it/tips01.gxt`. The record at `0x1B08` gives `tips/fr/tips01.gxt`. The [lookup routine](../src/f/func_0888ABB0.c) compares a CRC-32 with the first word of each entry. All 526 named records in this archive have a matching CRC-32 when checked with the full path. The longest path is 35 bytes. The builder uses a 64-byte temporary buffer and does not check the length before joining two strings.

Run this with Python 3 from the repository root after `make extract` on your own European disc. It compares the decompressed files in memory, then checks the call sites and builds the five paths from the executable.

```python
from pathlib import Path
from struct import unpack_from
import mmap
import zlib

def full_name(data, node):
    def part(p):
        end = data.find(b"\0", p + 7)
        assert end >= 0
        return data[p + 7:end]

    name = part(node)
    depth = abs(unpack_from("b", data, node)[0])
    for level in range(depth - 1, 0, -1):
        if data[node] == 1:
            break
        while data[node] != level:
            step = unpack_from("b", data, node + 1)[0]
            assert 0 < step <= node
            node -= step
        name = part(node) + name
    return name

path = Path("extract/PSP_GAME/USRDIR/DATA_CMN.BND")
names, tips = {}, {}
with path.open("rb") as f, mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ) as data:
    assert data[:4] == b"BND\0" and data[4] & 1
    count, = unpack_from("<I", data, 0x24)
    assert count == 531
    for pos in range(40, 40 + 16 * count, 16):
        key, node, start, size = unpack_from("<4I", data, pos)
        if node == 0:
            continue
        name = full_name(data, node)
        assert zlib.crc32(name) == key
        names[pos] = name
        if start and name.startswith(b"tips/"):
            size &= 0xFFFFFF
            tips[name.decode("ascii")] = zlib.decompress(data[start:start + size], 31)

assert len(names) == len(set(names.values())) == 526
assert max(map(len, names.values())) == 35
assert names[0xC8] == b"tips/it/tips01.gxt"
assert names[0x1B08] == b"tips/fr/tips01.gxt"
codes = ("de", "uk", "sp", "fr", "it")
assert set(tips) == {f"tips/{code}/tips{i:02}.gxt" for code in codes for i in range(1, 26)}
assert len(set(tips.values())) == 125
print(len(names), "paths,", len(tips), "distinct tip files")

boot = Path("extract/PSP_GAME/SYSDIR/BOOT.BIN").read_bytes()
base = 0x08803FAC

def word(address):
    return unpack_from("<I", boot, address - base)[0]

def text(address):
    start = address - base
    return boot[start:boot.index(0, start)].decode("ascii")

for site, target in [(0x08873BF0, 0x08876B1C), (0x08876B3C, 0x089A8B20),
                     (0x08876B48, 0x089A8B20), (0x08876B58, 0x088226BC),
                     (0x08876B6C, 0x08863F00)]:
    assert word(site) == 0x0C000000 | (target >> 2)
assert word(0x08873BD0) & 0xFFFF == word(0x08873C18) & 0xFFFF == 0x6A8D
assert word(0x08873BD8) >> 26 == 5
assert word(0x08876B38) == word(0x08876B4C) == 0x2405000E
pattern = text(0x089F9554)
for i, code in zip((4, 2, 5, 6, 3), codes):
    key = pattern % text(word(0x08A07940 + 4 * i))
    assert key in tips and key == f"tips/{code}/tips12.gxt"
    print(key)
```

We also ran the European instructions at `0x0888B0A4` on those 526 entries with simulated string, memory and absolute value routines. All paths agreed with the script. File differences alone do not tell us what changed on screen.

</details>

### 🆕 A one-second disc wait can repeat

If the PSP cannot read the disc yet, a second can pass and the game can keep waiting. One path waits for the disc before activation, then waits for the drive to become readable. Each wait has its own one-second timeout. Neither loop counts how many times it has tried.

📖 We traced the European code with simulated drive replies. We have no measurements from a PSP and have not seen what appears on screen while the game waits. See [question 39](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The [drive routine](../src/f/func_08863980.c) returns 0 immediately when the byte at `+0x3D` is set. With that byte clear, it returns 1 without touching the drive if the index at `+0x49B48` is negative or the selected entry's word at `+0x30` differs from 1. The table pointer is at `+0xDC` and the stride is 360 bytes.

| Call in UCES-00995 | Action | What repeats |
| --- | --- | --- |
| `0x088639FC` | Check for a disc | A zero result leads to the first wait. |
| `0x08863A14` | Wait for mask 2, timeout 1,000,000 microseconds | Any nonzero result branches back at `0x08863A1C`. |
| `0x08863A2C` | Activate the drive | A negative result returns to the caller immediately. |
| `0x08863A50` | Wait for mask 32, timeout 1,000,000 microseconds | Any nonzero result branches back at `0x08863A58`. |

The [import names](../config/UCES-00995/symbol_addrs.boot.txt) identify the two waits as `sceUmdWaitDriveStatCB`. The second loop can only exit with zero, so the extra test at `0x08863A60` skips the instruction that would request another activation. The store at `0x08863A78` marks the drive active.

After a negative activation result, the [file size lookup](../src/f/func_08861E28.c) requests a 10 ms delay at `0x08861EE4` and tries again at `0x08861EEC` before opening the file at `0x08861F04`. The [other caller](../src/f/func_08861770.c) leaves its flag at `+0x34` clear after a failed attempt at `0x088617A4`. If the flag stays clear it returns 40,000. Its [thread loop](../src/f/func_08860A78.c) passes that value to the delay call at `0x08860AC8`, requesting 40 ms. These are requested intervals. Callbacks and scheduling can change elapsed time.

To reproduce the drive routine from the repository root with a C99 compiler, make each wait fail once before succeeding. Make activation fail once too. The first attempt prints two waits for 2 and one activation. The second prints the same three lines followed by two waits for 32. The final call skips the drive. The test uses no PSP services.

```sh
set -eu
tmp=$(mktemp -d ./drive.XXXXXX)
trap 'rm -f "$tmp/check"; rmdir "$tmp"' EXIT
cc -std=c99 -Iinclude -I. -x c - -o "$tmp/check" <<'C'
#include <assert.h>
#include <stdio.h>
#include "src/f/func_08863980.c"

char D_089F8AC0[] = "dummy";
static int waits, attempts;
s32 sceUmdCheckMedium(void) { return 0; }
s32 sceUmdWaitDriveStatCB(s32 mask, u32 timeout) {
    assert(timeout == 1000000 && waits < 6);
    assert(mask == (attempts == 2 ? 0x20 : 2));
    printf("wait %d\n", mask);
    return ++waits % 2 ? -1 : 0;
}
s32 sceUmdActivate(s32 mode, const char *path) {
    assert(mode == 1 && path == D_089F8AC0);
    printf("activate\n");
    return ++attempts == 1 ? -7 : 0;
}
int main(void) {
    static State s;
    Entry entry = {0};
    s.unk_DC = &entry;
    assert(func_08863980(&s) == 1 && !waits && !attempts);
    entry.unk_30 = 1;
    assert(func_08863980(&s) == -7 && !s.activated && waits == 2);
    assert(func_08863980(&s) == 0 && s.activated && waits == 6);
    assert(func_08863980(&s) == 0 && attempts == 2 && waits == 6);
}
C
"$tmp/check"
```

</details>

## Deployment

### 🆕 Your army can be ready with an empty slot

Imagine you have two units, one with six members and one with a single survivor. Deploy both and the game can say preparations are complete, even with a third slot still open. Keep one unit in reserve and the hint changes to tell you there is more to deploy. Fill all three slots and the army gets a different ready message, even if a fourth unit is waiting.

📖 Read in the European code and checked against the British English and French message tables. We simulated the selection logic with synthetic rosters. We have yet to see the hints on screen.

<details><summary>Technical details</summary>

[0x089990C8](../src/f/func_089990C8.c) counts nonempty groups in the roster and subtracts the number of occupied slots. Six members in the same group contribute one to the first count. [0x0899904C](../src/f/func_0899904C.c) counts just the occupied slots.

- The roster starts at `D_08AD1F14[0] + 0x14A8`. Fields `+0xFB0` and `+0xFB4` give the array and its length. Each record spans `0x28` bytes. A nonzero word at `+0x24` counts once.
- The formation holds a pointer at `+0x4A5B4` to three 16-byte slots. [0x08998080](../src/f/func_08998080.c) reads the pointer at `+8` in a slot. [0x0899A900](../src/f/func_0899A900.c) reads the count at `+0xF98` in that object. [0x08999BC0](../src/f/func_08999BC0.cpp) copies the roster record's `+0x24` field there and uses it as the loop bound for the members.

[0x08998E78](../src/f/func_08998E78.c) skips this update when [0x08996818](../src/f/func_08996818.c) returns 3. Otherwise it calls the two counters at `0x08998EA8` and `0x08998EB4`, in that order. The first matching row wins.

| Condition | Table 2 entry | Meaning in both languages |
|---|---|---|
| All three slots occupied | `0x1B` | The army is ready to leave |
| Fewer than three occupied and the difference is zero | `0x1A` | Preparations are complete |
| Fewer than three occupied and the difference is nonzero | `0x19` | More units can deploy |

The subtraction at `0x0899918C` can return a negative value. The code tests for zero, so a negative result would also take the last row with fewer than three slots occupied. We have no evidence of an inconsistent roster in play.

[0x08995438](../src/f/func_08995438.c) handles a selection separately. For an index other than 3, a zero difference leads to `0x1C` (no unit available). With a nonzero difference it also checks [0x08999AB0](../src/f/func_08999AB0.c) before requesting `0x18` (choose a unit) and passing ID `0x210004` to [0x08878864](../src/f/func_08878864.c). We have yet to identify that ID. Both [the selection message setter](../src/f/func_08998D30.c) and the hint routine skip a repeated message ID at `+0x6D2E4`.

**How to check**

1. After `make check`, inspect the counters and the branches in `build/UCES-00995/boot.elf` with the command below. The calls to [0x089A8B5C](../src/f/func_089A8B5C.c) at `0x08998F20`, `0x08998FA4` and `0x0899901C` set the message ID in the delay slot.
2. Use the [archive reader above](#-the-european-disc-still-carries-the-colony-messages). In `systemlocalizedata.bnd` at `0x51000` in `DATA_CMN.BND`, follow `localize.lbnd` → `uk.bnd` or `fr.bnd` → `scriptlist.bnd` → `systemmsg.msg`. Both files begin with the little-endian words 75 and 2. [0x08883C80](../src/f/func_08883C80.c) hands a buffer to [0x089A8B48](../src/f/func_089A8B48.c), which uses the second word as the table number. [0x089A8D10](../src/f/func_089A8D10.c) reads the relative offset at `8 + 4 * id`. For IDs `0x19`, `0x1A` and `0x1B` the UTF-16LE text starts at bytes 782, 892 and 946 in the British file and 908, 998 and 1080 in the French file.
3. For the simulation, give each of four roster records a count of 0, 1 or 6. Try every three-bit slot mask that fits the nonempty groups, assigning them in roster order. Start at `0x08998E78` with a formation pointer in `a0`, mode 0 at `+0x4836C`, a fresh ID at `+0x6D2E4` and an existing message object at `+0x6D2E8`. Stop at [0x088D450C](../src/f/func_088D450C.cpp) before drawing and check which message pointer it receives in `a1`. Of 585 cases per language, 48 selected `0x1B`, 97 selected `0x1A` and 440 selected `0x19`. Repeating with the chosen ID already cached, or with mode 3, skipped the draw call in every case.

```sh
tools/bin/mipsel-linux-gnu-objdump -d --start-address=0x08998E78 --stop-address=0x089991B0 build/UCES-00995/boot.elf
```

The following independent count gives the expected distribution for the simulation. It runs only the rule described above.

```python
from collections import Counter
from itertools import product

messages = Counter()
for sizes in product((0, 1, 6), repeat=4):
    groups = sum(size != 0 for size in sizes)
    for mask in range(8):
        occupied = mask.bit_count()
        if occupied <= groups:
            key = 0x1B if occupied == 3 else 0x1A if occupied == groups else 0x19
            messages[key] += 1
assert messages == {0x1B: 48, 0x1A: 97, 0x19: 440}
```

The [community reports](community-knowledge.md#colony-and-deployment-messages) concern class voices. [Question 6](mysteries.md#patapon-1) remains open.

</details>

### 🆕 Removing a member keeps the others in order

Imagine six Patapons lined up as A B C D E F. When we removed C in a test of the formation code, D moved up next to B. The game kept C in the sixth slot but counted only the first five. It selected B. When we removed A instead, the new first member was B and the game selected B again.

📖 Read in the European code and tested with six synthetic members. The selection is an index in memory. We have yet to see which action triggers this change or where the cursor lands on screen.

<details><summary>Technical details</summary>

[The formation routine](../src/f/func_089A5010.c) finds [the group](../src/f/func_08998080.c) and reads [the current index](../src/f/func_089A04FC.c) from the panel at `+0x4E80`. With a nonempty group, [the setup routine](../src/f/func_0899A9F4.c) saves that index at `group + 0x102C`. The group constructor at `0x08999504` puts a method pointer from `0x08A06BA8` at `+0x1034`. Its target is [the removal routine](../src/f/func_0899ABC0.cpp).

1. At `0x0899AC1C`, [the first call](../src/f/func_0899B064.cpp) passes the previous index, clamped to zero. The delay slot loads `0.5f` into `f12`. On the path from `0x089A5010`, [the method](../src/f/func_089A53F0.c) calls [the panel update](../src/f/func_089A0504.c). It reads the old member's coordinate before writing the new index to `panel + 0x0C` and the float to `panel + 0x164`.
2. [The loop bound](../src/f/func_0899B05C.c) is six. The loop copies the other five 16-byte records in order, appends the selected record, then [copies the list back](../src/f/func_0899AEE0.cpp). The pointer is at `+0xF90`. The [active count](../src/f/func_0899A900.c) at `+0xF98` drops by one.
3. At `0x0899ADE8`, [the second call](../src/f/func_0899AEB0.cpp) computes its index from `+0x102C` again. Both calls passed the same index for each of the six starting positions. A callback that changes that field could produce a different result.

We interpreted the European instructions on synthetic objects. We ran the constructor fragment from `0x08999584` through `0x08999660`, called `0x089A5010` with its second argument zero and invoked the stored method separately. We supplied a memory copy, skipped `0x0899E290` and recorded the arguments at `0x089A48B0` in place of its body. With the plain function pointers accepted by `0x0899A9F4`, [the first relay](../src/f/func_0899B320.cpp) and [the second relay](../src/f/func_0899B340.cpp) gave the same indices. The formation routine itself supplies member methods.

Run this smaller check from the repository root with Python 3 and the European `BOOT.BIN`. It checks the stored method, both dispatch tables, the float and the loop bound, then models the six selections. The middle column shows the active members and the last column shows the new selection.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

assert word(0x08A06BB0) == 0x0899ABC0
assert word(0x08A48654) == 0x0899B064
assert word(0x08A48648) == 0x0899AEB0
load, move = word(0x0899AC18), word(0x0899AC20)
assert load >> 26 == 15 and (load >> 16) & 31 == 2  # lui v0
assert (load & 65535) << 16 == 0x3F000000  # 0.5f
assert move >> 21 == (17 << 5) + 4  # mtc1
assert (move >> 16) & 31 == 2 and (move >> 11) & 31 == 12
assert word(0x08A06BF0) == word(0x08A06BF4) == 0
assert word(0x0899B060) & 65535 == 6
for index in range(6):
    members = list("ABCDEF")
    removed = members.pop(index)
    members.append(removed)
    print(removed, "".join(members[:5]), members[max(0, index - 1)])
```

[Question 58](mysteries.md#patapon-1) tracks the on-screen check.

</details>

## Caps

### 🆕 Each cap marks one Patapon for recovery

Suppose two Patapons fall. If the game records the first one's cap twice before it checks the army, only the first Patapon comes back. Record one cap for each and both come back.

📖 Read in the European executable and tested with invented battle records. We have no evidence that a player can actually pick up the same cap twice. We also don't know which mission results run this check or when the change reaches the save file.

<details>
<summary>Technical details</summary>

The script table gives us the names of the two commands. To check them on UCES-00995, subtract `0x08803FAC` from each address to get the file offset. Each function pointer precedes its name.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
for address, target, name in (
    (0x089FD1B8, 0x088EBEEC, b"getCap"),
    (0x089FF1B8, 0x08904E64, b"reawakeDeathUnitCap"),
):
    offset = address - 0x08803FAC
    assert unpack_from("<I", boot, offset)[0] == target
    assert boot[offset + 4:].split(b"\0", 1)[0] == name
```

[getCap](../src/f/func_088EBEEC.c) accepts battle slots 0 through 17. At `0x088EBF58` it writes 1 to `battle + 0x8C4 + 0x104 * slot`. That is field `+0x44` of the member at `battle + 0x880 + 0x104 * slot`. Writing 1 a second time leaves the same value. In the same records, [0x088973A4](../src/f/func_088973A4.c) can increment `+0x3C` and clear `+0x38` when the member is active and [0x08897970](../src/f/func_08897970.cpp) returns true.

The commands reach the same state through different pointers. The loads at `0x0886B724` and `0x0886B734` read `D_08AD1E28[0]` and `D_08AD1F14[0]`. The call at `0x0886B740` [stores the second pointer in the first object](../src/f/func_0886901C.c) at `+0x42820`. The state holds the battle pointer at `+0x14A0` and the in-memory save pointer at `+0x1498`.

[reawakeDeathUnitCap](../src/f/func_08904E64.c) calls [0x088DE800](../src/f/func_088DE800.cpp) at `0x08904ED4`. Mode 0 at `battle + 0x260` returns immediately. Modes 2 and 3 [restore a snapshot](../src/f/func_088773E0.cpp) of `0x22D4` bytes from `save + 0x2FEF4` when both pointers are valid, then put the mode back. [0x0887739C](../src/f/func_0887739C.c) copies in the opposite direction.

Mode 1 and the default branch visit all 18 slots. Both the member ID at `+0x20` and the roster index at `+0x24` must be nonnegative. At `0x088DE904` the routine copies the member's 260 bytes to `save + 0x20 + 0x104 * rosterIndex`. The roster index can differ from the battle slot.

| Member fields | Result after the copy |
|---|---|
| `+0x44 == 1` | Clear the cap flag and set `+0x38` to 1 in both records. Request a model. |
| Otherwise, `+0x38 == 0` | Reset both records, set both IDs to -1 and clear the battle record's roster index to -1. Subtract one from the group and roster counts. |
| Otherwise | Keep the copy as it is. |

The stores at `0x088DE91C`, `0x088DE920`, `0x088DE940` and `0x088DE94C` precede the [model request](../src/f/func_0898FD1C.c) at `0x088DE96C`. The result check at `0x088DE974` controls model setup. A simulated null result still left both records active. Whether [the actual allocator](../src/f/func_0898FBD0.cpp) can return null here is unknown.

The count updates at `0x088DEAF4` and `0x088DEB00` affect `battle + 0x3E8 + 0x188 * group + 0x24` and `save + 0x14`. The group boundary uses its original size at `+0x26`, even after a loss. If any member was removed, `0x088DEB38` calls `0x0896B980` once with the formation at `state + 0x14A8`.

After `make check`, inspect the pointer setup, flag write and recovery loop with these commands.

```sh
elf=build/UCES-00995/boot.elf
dump=tools/bin/mipsel-linux-gnu-objdump
"$dump" -d --start-address=0x0886B720 --stop-address=0x0886B748 "$elf"
"$dump" -d --start-address=0x088EBEEC --stop-address=0x088EBF78 "$elf"
"$dump" -d --start-address=0x08904E64 --stop-address=0x08904EDC "$elf"
"$dump" -d --start-address=0x088DE800 --stop-address=0x088DEB74 "$elf"
```

We interpreted the original MIPS instructions at `0x088EBEEC` and `0x088DE800` in isolation, including branch delay slots. We supplied script arguments, simulated external calls including memory copies and model creation, and counted calls to `0x0896B980`. To repeat the checks, start each run in mode 1 with three groups of six, a roster count of 18, ID `i + 1` and roster index `17 - i` for slot `i`.

- For each of the 153 pairs of slots `a` and `b`, start just those two members inactive and all cap flags clear. Call `getCap` twice, then run recovery. Try `a, a`, `b, b` and `a, b` separately. Across 459 runs the first two patterns always lost the unmarked member and the third kept both.
- Start everyone inactive with both flags zero. Pass each index from -1 through 18 to `getCap` once or twice before one recovery pass. In all 40 cases a valid index kept exactly its own member. An invalid index left the roster empty.
- Repeat with the first 0 through 18 slots marked twice each. In all 19 runs the number of members kept equalled the number of distinct slots marked.
- Start everyone active with no cap. Vary both binary flags independently on slots 0, 5 and 6 across the first group boundary. Run each combination with model requests always succeeding and again with them always returning null. In 128 runs, 74 reached `0x0896B980`, exactly those with at least one removal.

[Question 26](mysteries.md#patapon-1) covers the mission results and saving. The [community sources](community-knowledge.md#cap-recovery) leave these details open.

</details>

## Pickups

### 🆕 The pickup list stops at 32 items

In a test with 35 items and four caps, the list filled up with the first 32 items. The last three still reached the inventory. All four caps counted separately, even when we put them first.

📖 We ran the European instructions on invented pickup records. We have yet to see how the game draws this list or find a mission that awards that many items. [Question 31](mysteries.md#patapon-1) covers both points.

<details><summary>Technical details</summary>

The script table pairs each name with a function pointer. Run this from the repository root with Python 3 to check the four commands and the list limit on UCES-00995.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
base = 0x08803FAC
for address, target, name in (
    (0x089FB208, 0x088ABF08, b"itemAdd"),
    (0x089FB21C, 0x088ABFD0, b"itemSub"),
    (0x089FB230, 0x088AC098, b"itemGetTemporaryNum"),
    (0x089FD4F4, 0x088ED230, b"getPickupCapCount"),
):
    offset = address - base
    assert unpack_from("<I", boot, offset)[0] == target
    assert boot[offset + 4:].split(b"\0", 1)[0] == name

# Return to the caller and load 32 into the return register in the delay slot.
assert unpack_from("<II", boot, 0x0891FD64 - base) == (0x03E00008, 0x24020020)
```

[itemAdd](../src/f/func_088ABF08.c) appends one pair per copy, each with a quantity of one. The [battle record](../src/f/func_08872948.c) has a count at `+0x1AC8` and space for 256 pairs of 32-bit words at `+0x1ACC`. The following readers use that same record.

| Reader | What it counts |
|---|---|
| [getPickupCapCount](../src/f/func_088ED230.c) | Positive quantities of item 20. The check starts at `0x088ED280` and the sum changes at `0x088ED29C`. [Recovery](#-each-cap-marks-one-patapon-for-recovery) tracks each member separately. |
| [itemGetTemporaryNum](../src/f/func_088AC098.c) | Signed quantities for a given item. With ID -1 it skips item 20 and sums all the others at `0x088AC170`. |
| [List builder](../src/f/func_0891FD6C.cpp) | One entry per positive pair except item 20. It skips nonpositive quantities at `0x0891FE10` and skips item 20 at `0x0891FE20`. |

[The caller](../src/f/func_0891BE10.c) passes the list object at `+0x3430` when its third argument is one. At `0x0891FE28` the builder calls [the limit function](../src/f/func_0891FD64.c). The call's delay slot loads the current list size at `+0x370`. At 32 the branch at `0x0891FE34` exits the loop. Otherwise the call at `0x0891FE9C` [inserts a node](../src/f/func_0891FF7C.cpp) and increments that size at `0x0891FFCC`.

[The inventory update](../src/f/func_0891BFFC.c) reads the mode at `+0x4C08` of its first argument. In mode 1 it loops over the original pairs, passing each positive quantity to [the stock counter](../src/f/func_08945F18.c) at `0x0891C0E4`. Mode 2 skips that loop. Both clear the pairs and their count at `0x0891C17C` and `0x0891C184`.

To reproduce the test in a MIPS debugger, use the [state pointers from the recovery check](#-each-cap-marks-one-patapon-for-recovery) and the [item table below](#-clearing-the-roster-keeps-the-higher-equipment-counts). Start with zero counts, an empty list and -1 at `battle + 0x25C`. Run `itemAdd(81, 32)`, `itemAdd(161, 3)` and `itemAdd(20, 4)`. Run `itemGetTemporaryNum(-1)` and `getPickupCapCount`, build the list, then update the inventory. Run again with `itemAdd(20, 4)` first. The results were the same in both orders.

| Mode | Temporary count for -1 | Cap count | IDs in the list | Stock for 81, 161, 20 |
|---|---:|---:|---|---|
| 1 | 35 | 4 | 32 copies of 81 | 32, 3, 4 |
| 2 | 35 | 4 | 32 copies of 81 | 0, 0, 0 |

We interpreted the script commands, the list loop from `0x0891FDE4` up to `0x0891FF38` or `0x0891FF3C`, and the inventory update, including branch delay slots.

1. For the loop set `s3` to the list object and `s2` to a scene buffer at least `0x36B64` bytes long. Set the first two words at `s3 + 0x364` to that same address. Set the third to a sentinel for a circular free list of 32 nodes of 24 bytes each and the fourth to zero. Point `s3 + 0x37C` at the first item row. Give `sp` a writable stack with at least 144 bytes free above it.
2. Both items select row zero of the model table pointed to by `s3 + 0x48`. At `0x08920028` supply a pointer to a dummy object at `a0 + 8` and a pointer to a reference count of one at `a0 + 12`. Point the word in the object at `+0x28` to a table with a return stub at `+0x14`. Record the item ID in `a1` at `0x089205A4` (call at `0x0891FE80`). Return from the scene calls at `0x088BCF94` and `0x088CE1EC` and the virtual call at `0x0891FEC4`. Check the recorded IDs and walk the linked nodes after insertion.
3. For the script calls, return a pointer to argument `a1` at `0x0885356C` and return immediately at `0x08852F00`. During the inventory update, supply pointers to `save + 0x19CE0` and the first item row at `a0` and `a0 + 4` in `0x08945E64`. Skip the cleanup at `0x08945EC4` and use a memory fill for `0x0881F5C0`.

As a separate check, give the battle record the five pairs `(20, 2), (20, 3), (81, 4), (81, 1), (161, 0)` directly. We got five caps and two list entries, both for item 81. Its stock rose by five in mode 1.

After `make check`, inspect the three readers and the update from the repository root.

```sh
elf=build/UCES-00995/boot.elf
dump=tools/bin/mipsel-linux-gnu-objdump
"$dump" -d --start-address=0x088abf08 --stop-address=0x088ac1ac "$elf"
"$dump" -d --start-address=0x088ed230 --stop-address=0x088ed2d0 "$elf"
"$dump" -d --start-address=0x0891fd64 --stop-address=0x08920028 "$elf"
"$dump" -d --start-address=0x0891bffc --stop-address=0x0891c1b4 "$elf"
```

</details>

### 🆕 Subtracting an item can raise the stock count

Starting with three copies of an item, we asked the game to take one away. The temporary count showed a loss of one. When the game applied the change in mode 1, the inventory held four copies. Adding one and then taking one away left five.

📖 We ran the European instructions in isolation with invented records. We have yet to find a mission that sends a subtraction through this path or check whether the extra copy survives a reload. [Question 32](mysteries.md#patapon-1) tracks this.

<details><summary>Technical details</summary>

[itemSub](../src/f/func_088ABFD0.c) takes a positive number of copies. It loads -1 at `0x088AC030` and writes it at `0x088AC058` for each copy. [The temporary count](../src/f/func_088AC098.c) adds that signed value at `0x088AC128`. [The inventory update](../src/f/func_0891BFFC.c) loads the same value into `a2` at `0x0891C0D4`. On the negative branch the call at `0x0891C100` passes it unchanged. [The subtraction routine](../src/f/func_08945FEC.c) saves it in `s0` at `0x08946004`, subtracts it from a signed byte at `0x08946030` and writes the result at `0x08946054`. The lower bound at `0x08A03F74` is zero. Three minus negative one gives four.

Repeat the [pickup test](#-the-pickup-list-stops-at-32-items) with the byte at `save + 0x19E28` set to 3. Start each row with a fresh battle record. Query item 81 before the update and read the byte afterwards.

| Commands | Temporary change | List entries | Mode 1 stock | Mode 2 stock |
|---|---:|---:|---:|---:|
| `itemSub(81, 1)` | -1 | 0 | 4 | 3 |
| `itemAdd(81, 1)`, then `itemSub(81, 1)` | 0 | 1 | 5 | 3 |

The checks below show how the sign travels through the executable. After `make check`, run them from the repository root. The C99 test isolates the last subtraction on a single slot. The item lookup's return value is unused.

```sh
set -eu
elf=build/UCES-00995/boot.elf
dump=tools/bin/mipsel-linux-gnu-objdump
"$dump" -d --start-address=0x088abfd0 --stop-address=0x088ac1ac "$elf"
"$dump" -d --start-address=0x0891c0d4 --stop-address=0x0891c10c "$elf"
"$dump" -d --start-address=0x08945fec --stop-address=0x08946070 "$elf"
"$dump" -s --start-address=0x08a03f74 --stop-address=0x08a03f78 "$elf"
tmp=$(mktemp -d ./stock.XXXXXX)
trap 'rm -f "$tmp/check"; rmdir "$tmp"' EXIT
cc -std=c99 -Iinclude -I. -x c - -o "$tmp/check" <<'C'
#include <assert.h>
#include "src/f/func_08945FEC.c"
s32 D_08A03F74[] = {0};
s32 func_08945908(s32 *table, s32 id) { return 0; }

int main(void) {
    Inner_08945FEC inventory = {0};
    Obj_08945FEC view = {&inventory, 0};
    inventory.unk_04[0].unk_00 = 3;
    func_08945FEC(&view, 0, -1);
    assert(inventory.unk_04[0].unk_00 == 4);
    func_08945FEC(&view, 0, 1);
    assert(inventory.unk_04[0].unk_00 == 3);
}
C
"$tmp/check"
```

</details>

### 🆕 Two commands named itemSub can change stock in opposite directions

Start with three copies of an item and ask to spend one. One version of the command leaves two copies immediately. The other records a loss of one for the battle, yet the inventory can end up with four. At the usual limit of 99, the second version can even leave 100 copies in memory.

📖 We ran both versions of the European code with test inventories. We chose the commands and the mode. We have yet to see a mission produce this result or a menu show 100 copies. [Question 33](mysteries.md#patapon-1) tracks what the player would see.

<details><summary>Technical details</summary>

The European executable pairs the same two names with different functions. Each address in the first column points to a little-endian function pointer followed by the command name.

| Address | Command | Effect |
|---|---|---|
| `0x089FB208` | [itemAdd](../src/f/func_088ABF08.c) | Queue +1 per copy |
| `0x089FB21C` | [itemSub](../src/f/func_088ABFD0.c) | Queue -1 per copy |
| `0x08A001F0` | [itemAdd](../src/f/func_08911A0C.c) | Add directly at `0x08911A5C` |
| `0x08A00204` | [itemSub](../src/f/func_08911A88.cpp) | Subtract directly at `0x08911AD8` |
| `0x08A00218` | [itemGetBelongNum](../src/f/func_08911B04.cpp) | Read stock at `0x08911B54` |

The direct call loads the requested quantity into `a2` at `0x08911AD4`. For one copy it passes 1 to [the subtraction routine](../src/f/func_08945FEC.c). The [battle update](../src/f/func_0891BFFC.c) passes -1 to the same routine at `0x0891C100` in mode 1. Mode 2 discards the queued changes. [The stock reader](../src/f/func_08946070.c) loads a signed byte at `0x08946080`.

Order matters near the limit. [Addition](../src/f/func_08945F18.c) compares the sum with 99 at `0x08945F7C` and stores the smaller value at `0x08945F9C`. Subtraction only checks the lower bound of zero. Starting from 99, a queued addition followed by a queued subtraction gives 99 then 100. In reverse order it gives 100 then 99. [The temporary count](../src/f/func_088AC098.c) reports zero change in both orders.

| Starting stock | Commands for item 81 | Direct | Queued, mode 1 | Queued, mode 2 |
|---:|---|---:|---:|---:|
| 3 | Subtract one | 2 | 4 | 3 |
| 99 | Subtract one | 98 | 100 | 99 |
| 99 | Add one, subtract one | 98 | 100 | 99 |
| 99 | Subtract one, add one | 99 | 99 | 99 |

To reproduce the instruction trace, start each column with fresh buffers from the [pickup test](#-the-pickup-list-stops-at-32-items). Set the byte at `save + 0x19E28` to the starting stock. Item 81 has category 2 and avoids the special reset for category 5.

1. For the direct commands, pass a context in `a0` with pointers to `save + 0x19CE0` and the first item row at offsets `+0x10` and `+0x14`. Pass two words in `a1`, the item ID and a positive quantity. Use the same argument and return stubs as in the pickup test. The battle queue stays empty.
2. For the queued commands, keep the same arguments and follow the pickup test through the inventory update. Check that the stock byte stays unchanged until the update.
3. Read back through `itemGetBelongNum` with the direct context, 81 in the first argument word and a writable second word. The store at `0x08911B5C` fills that word. It agreed with the byte in all 60 runs, covering five starting counts (0, 3, 97, 98 and 99), four sequences (the three above and subtracting two) and the three paths.

Run this independent check from the repository root with Python 3. It reads the names, call targets and bounds from your dump and repeats the arithmetic for the last two rows. It does not execute the game.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
base = 0x08803FAC

def word(address):
    return unpack_from("<I", boot, address - base)[0]

for address, target, name in (
    (0x089FB208, 0x088ABF08, b"itemAdd"),
    (0x089FB21C, 0x088ABFD0, b"itemSub"),
    (0x08A001F0, 0x08911A0C, b"itemAdd"),
    (0x08A00204, 0x08911A88, b"itemSub"),
    (0x08A00218, 0x08911B04, b"itemGetBelongNum"),
):
    assert word(address) == target
    assert boot[address - base + 4:].split(b"\0", 1)[0] == name

for pc, target in (
    (0x08911A5C, 0x08945F18), (0x0891C0E4, 0x08945F18),
    (0x08911AD8, 0x08945FEC), (0x0891C100, 0x08945FEC),
    (0x08911B54, 0x08946070),
):
    assert word(pc) == (3 << 26) | (target >> 2)

low, high = word(0x08A03F74), word(0x089E9418)
assert (low, high) == (0, 99)

def stock(changes, queued):
    count = high
    for change in changes:
        if change > 0:
            count = min(high, count + change)
        else:
            quantity = change if queued else -change
            count = max(low, count - quantity)
    return count

for changes in ((1, -1), (-1, 1)):
    print(changes, stock(changes, False), stock(changes, True))
```

The two lines end in `98 100` and `99 99`.

</details>

## Colony roster

### 🆕 Clearing the colony roster leaves three Patapons

Even if the army starts full, the script command that clears the colony roster leaves three Patapons of the same type with the same equipment. It resets all 400 slots, then fills the first three again. The other 397 stay free. A script that immediately asks how many Patapons of that type are in the formation can still get the old answer.

📖 Read in the European executable and tested with synthetic rosters. We supplied the list of types for the formation test. We have yet to find which events run these commands or whether players ever see the army in this state.

<details>
<summary>Technical details</summary>

Check the two script entries and the pair of counter indices in the European `BOOT.BIN`. Each command name follows its function pointer.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
for address, target, name in (
    (0x089FEDBC, 0x08902AE0, b"clearColonyBattleUnit"),
    (0x089FED94, 0x08902C4C, b"getColonyBattleUnitCount"),
):
    offset = address - 0x08803FAC
    assert unpack_from("<I", boot, offset)[0] == target
    assert boot[offset + 4:].split(b"\0", 1)[0] == name
assert unpack_from("<II", boot, 0x089F934C - 0x08803FAC) == (81, 161)
```

[clearColonyBattleUnit](../src/f/func_08902AE0.c) follows the state pointer at `D_08AD1E28[0] + 0x42820` and the in-memory save pointer at `state + 0x1498`. Slot `i` starts at `save + 0x20 + 0x104 * i`. The [address helper](../src/f/func_08807190.c) returns that slot and [the reset routine](../src/f/func_088766F0.c) sets its ID at `+0x20` to -1. The stores at `0x08902B68` and `0x08902B6C` write -1 to a separate array at `save + 0x19660 + 4 * i` and the slot number to the member's `+0x24`. The loop bound at `0x08902B74` is 400.

The count at `save + 0x14` falls to zero at `0x08902B9C`. The call at `0x08902BA4` passes `save + 0x0C` to [the routine that fills the roster](../src/f/func_08877260.cpp). It scans from the start for a negative ID at `0x088772CC`, copies the slot number into the ID at `0x088772D8` and increments the count at `0x088772E8`. The outer loop stops after three passes at `0x08877368`.

All three members receive the same identifiers. The prefixes suggest that the two equipment slots hold a weapon and a helmet. The inner loop checks for two entries at `0x08877354` and advances by `0x30` at `0x08877360`. [The hash function](../src/f/func_0888AFAC.c) computes each identifier's CRC-32.

| Identifier | Source | Member field | CRC-32 field |
|---|---|---|---|
| Type | `0x089DD510` | `+0x50` | `+0x70` |
| First item | Pointer at `0x089F9344` | `+0x74` | `+0x94` |
| Second item | Pointer at `0x089F9348` | `+0xA4` | `+0xC4` |

The broader initialization routine at `0x08876C60` passes `save + 8` to `0x08876F24` at `0x08876C88`. That routine fills the same three slots through the call at `0x08876FC8`, then initializes 256 four-byte records at `save + 0x19CE4`. Records 81 and 161 each get a count of three and two flags set to one. The script command leaves those records alone. These records count [the items assigned to the starting members](#-clearing-the-roster-keeps-the-higher-equipment-counts).

[getColonyBattleUnitCount](../src/f/func_08902C4C.cpp) answers a different question. It hashes the requested name at `0x08902CA0`, sets the answer to zero at `0x08902CA8` and searches a sorted table in the formation. The pointer and length sit at `state + 0x2458` and `state + 0x245C`. A match returns field `+0x24` of the matching 40-byte record at `0x08902DB0`.

At `0x08876DE0` the broader initialization calls `0x0896B980` with the formation at `state + 0x14A8`. The clear command has no such direct call. `0x0896B980` also runs after a [loss during cap recovery](#-each-cap-marks-one-patapon-for-recovery). It rebuilds the table in three steps.

1. Clear the member counts at `0x0896BA1C` and the number of keys at `0x0896BA48`.
2. Take a list from `0x0896AA80`, [strip the last extension](../src/f/func_0893D8A8.c) from each name at `0x0896BAD8` and hash it at `0x0896BAE0`.
3. Read the roster count at `0x0896BB38`. Skip free slots at `0x0896BBD8` and skip types whose hash is absent from the list at `0x0896BC18`. For a match, [look up the type](../src/f/func_0896BFF8.c) at `0x0896BC2C`, [add an entry](../src/f/func_0896BEA4.cpp) if needed at `0x0896BC6C`, store the member pointer at `0x0896BCDC` and update the count at `0x0896BCEC`.

After `make check`, inspect both paths and the count lookup.

```sh
elf=build/UCES-00995/boot.elf
dump=tools/bin/mipsel-linux-gnu-objdump
"$dump" -d --start-address=0x08876C60 --stop-address=0x0887739C "$elf"
"$dump" -d --start-address=0x08902AE0 --stop-address=0x08902DD8 "$elf"
"$dump" -d --start-address=0x0896B980 --stop-address=0x0896BDB4 "$elf"
```

We interpreted the original MIPS instructions in isolation, including branch delay slots. We simulated the memory fill, string copy and script argument and return services. To repeat the checks, start with memory filled with `0x55` and set up the pointers above.

- Start with 0, 1, 2, 3, 18, 399 or 400 members. Set the count accordingly, give the occupied slots IDs `1000 + i`, the rest -1 and every slot the reversed index `399 - i`. Run the clear command and `0x08876F24` separately from each starting state. All 14 runs wrote counts 0, 1, 2 and 3 in order and produced identical bytes from `save + 0x0C` up to but excluding `save + 0x19CE0`. We checked the identifiers and their hashes against Python's `zlib.crc32`.
- For rosters of 0, 1, 3, 18, 77 or 400 members, query the shared type with hash `K`. Try an empty table, either neighbor `K - 1` or `K + 1` alone, both neighbors together, `K` alone with count 7, and all three keys with count 5 for `K`. In all 36 runs the command returned the table value for a hit and zero for a miss.

To test the two commands together, start with 3, 18 or 400 members and one formation entry for `K`. Set its count to 0, 1 or 5 and its pointer at `+0x20` to an array of that many member addresses. Clear the roster, query `K`, run `0x0896B980` and query `K` again. We simulated [the resource pointer](../src/f/func_0886095C.c) and the results of `0x0896AA80`. Supply 136-byte entries with a name at `+4`, using the type identifier followed by `.tmp` for a match. Try an empty list, one match, one unrelated name, an unrelated name followed by a match and two copies of the match.

In all 45 sequences the first query returned the old count. The second returned three if the type appeared once or twice in the list and zero if it was absent. For a hit, the table held the addresses of slots 0, 1 and 2. We have yet to check which names the game supplies or how it orders the commands in play.

[Question 27](mysteries.md#patapon-1) asks when the game runs these steps. The [community sources](community-knowledge.md#colony-roster) leave the connection to the colony messages open.

</details>

### 🆕 Clearing the roster keeps the higher equipment counts

In a simulation, adding a fourth Patapon of the starting type raised both starting item counts from three to four. Clearing the colony roster brought the army back to three members. The game still counted four copies of each item. Repeating the two commands took both counts to 99.

📖 We ran the European instructions in isolation with two tables from the retail disc. We chose the order of the commands. We have yet to find an event that runs them this way or see whether the extra copies appear in the equipment menu, can be equipped or survive a reload.

<details>
<summary>Technical details</summary>

[The add command](../src/f/func_0890285C.c) takes the first free slot and copies the requested type into it. How does one type select two items? The call at `0x089029CC` measures the requested name. At `0x089029FC` the game compares only that many bytes of each node name. It keeps looking after a match. The starting type has 13 bytes. Two different 15-byte names in group 1 of `NodeNameParam.dat` begin with those 13 bytes.

| Node row, counting from zero | Slot at `+0x34` | Item index from the name at `+0xA0` | Counter in memory |
|---|---|---|---|
| 5 | 0 | 81 | `save + 0x19E28` |
| 6 | 1 | 161 | `save + 0x19F68` |

Both identifiers match the ones copied into [the three starting members](../src/f/func_08877260.cpp). The [item lookup](../src/f/func_08947BF0.c) at `0x08902A10` requires an exact name match and a value of 2 at item offset `+4`. For a hit the call at `0x08902A2C` passes an increment of one. The command writes the equipment name and its CRC-32 to the member even if the lookup misses. At `0x08902A90` it asks for a formation update.

Where do the first three copies come from? [One initialization path](../src/f/func_08875C54.c) calls [the inventory reset](../src/f/func_08875F9C.c) at `0x08875C84` and [the starting item routine](../src/f/func_08875F24.c) at `0x08875C94`. [The other path](../src/f/func_08876920.c) does the same at `0x0887697C` and `0x0887698C`. The two words at `0x089F934C` and `0x089F9350` pass through floating-point registers unchanged. The integer loads at `0x08875F44` and `0x08875F48` read them back as indices 81 and 161.

To repeat our check, fill a buffer of `0x404` bytes with `0x55`. Run the reset and then the starting item routine on the same buffer. Check the four bytes at `4 + 4 * index` in all 256 slots. Only 81 and 161 have `3, 1, 1, index`. All others have `0, 0, 0, index`. Calling the second routine again without a reset took both counts to six in our instruction test.

[The inventory constructor](../src/f/func_08945E64.c) points at `save + 0x19CE0`. [The increment routine](../src/f/func_08945F18.c) reads a signed byte at `save + 0x19CE4 + 4 * index`, compares the sum with the word at `0x089E9418` and writes the smaller value at `0x08945F9C`. The two items avoid both special cases. Neither has category 5, which resets the count, or -1 at `+0x76`, which clears the flags.

To check the links, keep the imports, `root`, `entries` and `read` from the [colony archive check](#-the-european-disc-still-carries-the-colony-messages). The names at `0x089FF828` and `0x08A03E68` identify the two files. The archive reader decompresses each nested file as needed. [The group count](../src/f/func_0885AB08.c) and [row lookup](../src/f/func_0885AB7C.c) give the node offsets. [The item loader](../src/f/func_089457D8.c) starts at +32 and [the index lookup](../src/f/func_08945908.c) steps by 128.

```python
boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
base = 0x08803FAC

def word(address):
    return unpack_from("<I", boot, address - base)[0]

def text(data, start):
    return data[start:data.index(b"\0", start)]

assert word(0x089FED74) == 0x0890285C
assert text(boot, 0x089FED78 - base) == b"addColonyBattleUnit"
assert word(0x089E9418) == 99
assert text(boot, 0x089FF828 - base).lower() == b"nodenameparam.dat"
assert text(boot, 0x08A03E68 - base).lower() == b"itemtable.pac"
with (root / "DATA_CMN.BND").open("rb") as f, mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ) as disc:
    nodes = read(disc, "basesdata.bnd", "loadinggroupcmn.bnd", "paramlist.bnd", "nodenameparam.dat")
    items = read(disc, "systemdata.bnd", "loadinggroupcmn.bnd", "scriptlist.bnd", "itemtable.pac")

assert (len(nodes), len(items)) == (34112, 25048)
start, = unpack_from("<I", nodes, 8)
prior, width, count, stride = unpack_from("<4I", nodes, 32)
start += prior * width
assert (start, count, stride) == (12864, 35, 256)
key = text(boot, 0x089DD510 - base)
assert len(key) == 13
rows = [start + i * stride for i in range(count)]
assert [i for i, p in enumerate(rows) if text(nodes, p).startswith(key)] == [5, 6]
limit = next(i for i in range(195) if unpack_from("<h", items, 32 + 128*i)[0] == -1)
assert limit == 194
for slot, row in enumerate((5, 6)):
    p = rows[row]
    full = text(nodes, p)
    assert len(full) == 15
    assert [i for i, q in enumerate(rows) if text(nodes, q).startswith(full)] == [row]
    assert unpack_from("<I", nodes, p + 0x34)[0] == slot
    item = text(nodes, p + 0xA0)
    assert item == text(boot, word(0x089F9344 + 4*slot) - base)
    index = word(0x089F934C + 4*slot)
    assert index == (81, 161)[slot]
    assert [i for i in range(limit) if text(items, 40 + 128*i) == item] == [index]
    q = 32 + 128*index
    assert unpack_from("<h", items, q + 4)[0] == 2
    assert unpack_from("<h", items, q + 0x76)[0] != -1
    print(row, slot, index, hex(0x19CE4 + 4*index))
```

After `make check`, inspect both initialization paths, the length check, the calls for each matching row and the upper bound.

```sh
elf=build/UCES-00995/boot.elf
dump=tools/bin/mipsel-linux-gnu-objdump
"$dump" -d --start-address=0x08875C84 --stop-address=0x08875C9C "$elf"
"$dump" -d --start-address=0x0887697C --stop-address=0x08876994 "$elf"
"$dump" -d --start-address=0x08875F24 --stop-address=0x08876058 "$elf"
"$dump" -d --start-address=0x0890285C --stop-address=0x08902AE0 "$elf"
"$dump" -d --start-address=0x08945F18 --stop-address=0x08945FEC "$elf"
```

For the command test, use the memory layout from [the roster reset](#-clearing-the-colony-roster-leaves-three-patapons). Start with `0x08876F24(save + 8)` and the two loader counts at `0x08AD98DC` and `0x08AD98E0` set to zero. Supply the node table at `0x0887744C` and a pointer to the item table pointer at `0x08868E8C`. We simulated the script services, memory fill and formation resource lookups. We interpreted the original string routines, item loader, roster commands and formation update, including branch delay slots.

Run `addColonyBattleUnit` with the starting type, then `clearColonyBattleUnit`. Query the type with `getColonyBattleUnitCount` after each command. Repeat for 97 pairs. Give the formation lookup either the single matching filename from the reset test or an empty list. With a match we saw the following values.

| After | Occupied slots | Item 81 | Item 161 | Formation query |
|---|---:|---:|---:|---:|
| First add | 4 | 4 | 4 | 4 |
| First clear | 3 | 4 | 4 | 4 |
| Second clear | 3 | 5 | 5 | 4 |
| Clear 95 | 3 | 98 | 98 | 4 |
| Clear 96 | 3 | 99 | 99 | 4 |
| Clear 97 | 3 | 99 | 99 | 4 |

With the empty list every query returned zero. The same two counters advanced in both runs. Every clear left all 256 inventory records unchanged. We checked the equipment names and CRC-32 values on every occupied slot after each command.

We also ran the add command separately with the formation update replaced by a call counter. Start both item counts at 3, 98 or 99. The shared prefix selected both items, the full name of row 5 selected only 81, row 6 only 161 and an unknown name neither. Each of these 12 runs allocated a slot. With all 400 slots occupied, the command left the roster and inventory unchanged and skipped the formation update.

[Question 28](mysteries.md#patapon-1) asks whether the equipment screen or a later save uses those counts. The [community sources](community-knowledge.md#colony-roster) do not document this sequence.

</details>

### 🆕 Equipment availability counts each Patapon once

Suppose you own one copy of an item. In our simulation it stayed on the equipment list for the Patapon wearing it, even with no spares. For the other two Patapons the list was empty.

📖 We traced the European code with invented formations and checked the equipment tables on disc. With two copies in stock, putting both on one Patapon left one spare in the simulation. The list assigns each of the 93 eligible items to just one slot, so we have no way to reproduce that second case in play.

<details>
<summary>Technical details</summary>

[The equipment check](../src/f/func_0899DF2C.c) reads the [inventory](../src/f/func_08998D18.c) at formation offset `+0x6D2D8`. At `0x0899DF6C` it [looks up the name](../src/f/func_08947BF0.c) among items of category 2. A missing name fails. The call at `0x0899DF98` [reads the stock](../src/f/func_08946070.c) as a signed byte at inventory data offset `4 + 4 * index`. A count of zero or less fails too.

The loop checks [three formation slots](../src/f/func_08998080.c). At `0x0899DFCC` it skips any group whose [byte at +0xF29](../src/f/func_0899A92C.c) is nonzero. [Group setup](../src/f/func_08999BC0.cpp) sets that byte to 1 at `0x08999DD0`. [The next stage](../src/f/func_08999E20.cpp) clears it at `0x08999E74` before calling [the member setup routine](../src/f/func_0899D584.cpp) at `0x08999F94`. We have yet to check whether the other groups are ready at that point.

For each [member](../src/f/func_0899A908.c) up to the [member count](../src/f/func_0899A900.c), the routine [checks up to three names](../src/f/func_0899E184.c) at `+0x1FC + 0x220 * slot`. The [byte comparison](../src/f/func_0893D94C.c) at `0x0899E010` requires the entire name to match. A match jumps out of the slot loop at `0x0899E020`. The subtraction at `0x0899E040` changes the local count alone. The result at `0x0899E06C` is true if any copies remain.

Member setup checks availability at `0x0899D7DC`. [The slot update](../src/f/func_0899D880.c) can check again at `0x0899D8E4`. A positive result takes the branch to `0x0899D944` and leads to a name copy at `0x0899D984`. A zero result takes the path through `0x0899D8FC`.

| Members carrying the item | One copy owned | Two copies | Three copies |
|---|---|---|---|
| One member, one slot | No spare | Spare | Spare |
| One member, two slots | No spare | Spare | Spare |
| Two members in one group | No spare | No spare | Spare |
| Two members in different groups | No spare | No spare | Spare |
| Same pair, second group skipped | No spare | Spare | Spare |

To check the branches on your European disc and repeat the count in Python 3, run this from the repository root after extracting `BOOT.BIN`. Each inner list holds the names on one member. The last row skips group 1, counting from zero.

```python
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
def word(address):
    return unpack_from("<I", boot, address - 0x08803FAC)[0]

for call, target in [(0x0899D7DC, 0x0899DF2C), (0x0899D8E4, 0x0899DF2C),
                     (0x0899DF98, 0x08946070), (0x0899E010, 0x0893D94C)]:
    assert word(call) == 0x0C000000 | (target >> 2)
assert word(0x0899E020) == 0x10000004  # jump to 0x0899E034
assert word(0x0899E040) == 0x26D6FFFF  # subtract one from s6
assert word(0x0899E06C) == 0x0016102A  # return 0 < s6

one = ["x", "xx", "xx"]
other = ["xx", "xx", "x"]
pair = [[one], [other], []]
for groups, skip in [([[one], [], []], None),
                     ([[["x", "x", "xx"]], [], []], None),
                     ([[one, other], [], []], None),
                     (pair, None), (pair, 1)]:
    used = sum("x" in slots for i, group in enumerate(groups)
               if i != skip for slots in group)
    print([int(stock > used) for stock in (1, 2, 3)])
```

The Python model gives `[0, 1, 1]` for the first two rows and the last row, and `[0, 0, 1]` for the middle two. We also ran the original instructions on the following synthetic records.

1. Start with a separate zeroed member record for the request. Set its first word to the formation pointer. At `0x0899DF2C` pass the request pointer in `a0` and a zero-terminated name in `a1`. At formation offsets `+0x6D2D8` and `+0x6D2DC` store pointers to the stock buffer and the item table. Set [the row count](../src/f/func_08945918.c) at `0x08AD98DC` to 1. Put category 2 at row offset `+4`, the name `x` at `+8` and the stock byte at buffer offset `+4`.
2. At formation offset `+0x4A5B4` put a pointer to three 16-byte records, each with a group pointer at `+8`. In each group set the number of members at `+0xF98` and the skip byte at `+0xF29`. At `+0xF90` put a pointer to 16-byte records with a member pointer at `+8`. Fill each member's three names as above.
3. Repeat from `0x0899D880` with the request pointer in `a0`, slot 1 in `a1` and the name in `a2`. Stop on reaching `0x0899D944` or `0x0899D8F8` and compare the path with the first run's return value.

Across 3,328 paired runs the paths agreed and the stock byte stayed unchanged. We used eight formations, all eight combinations of group flags, 13 starting values and four lookups. A stock byte of 127 passed with an empty formation. Bytes 128 and 255 failed.

- Each digit below represents one member. Bits 0 to 2 mark slots named `x`, other slots contain `xx`. Slashes separate groups. The formations were `1//`, `3//`, `12//`, `1/4/`, `1/2/4`, `704//3`, `//` and `777777/777777/777777`.
- We wrote -128, -1, 0, 1, 2, 3, 4, 18, 19, 99, 127, 128 and 255 as bytes. The last two repeat the first two bit patterns.
- We requested `x`, `X` and `xx` against category 2, then `x` against category 1.

**Why the current item stays on the list**

[Opening the list](../src/f/func_089944B8.c) at `0x08994558` and [refreshing it](../src/f/func_08994818.cpp) at `0x0899488C` call a separate routine at `0x089941E0`. It checks all three groups even when their skip bytes are set. When a name matches, it checks the selected group at `0x08994334` and member at `0x08994340`. For that member it sets the local count to one at `0x08994350` and stops searching. For anyone else it subtracts one. At `0x0899439C` it rejects a count of exactly zero.

The list still checks the item type and slot. The branches at `0x08994298` and `0x089942A8` require category 2 and a value other than -1 at `+0x76`. The comparison at `0x089943BC` finds the first parameter row with that name. At `0x0899440C` the requested slot must match the word at row offset `+0x34`. The next word must be -1 or match the group parameter at `+0x24`. The list stores the item index at `0x08994460`.

Run this after the [starting item check](#-clearing-the-roster-keeps-the-higher-equipment-counts) in the same Python session. Of the 194 items, 93 pass the two item filters. Each has a distinct name and exactly one parameter row. The three slots account for 60, 13 and 20 items respectively.

```python
filename = text(boot, 0x08A068C8 - base).lower().decode("ascii")
with (root / "DATA_CMN.BND").open("rb") as f, mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ) as disc:
    params = read(disc, "basesdata.bnd", "loadinggroupcmn.bnd", "paramlist.bnd", filename)
start, = unpack_from("<I", params, 8)
count, stride = unpack_from("<II", params, 32)
assert (start, count, stride) == (64, 256, 416)
slots = {}
for i in range(limit):
    p = 32 + 128*i
    if unpack_from("<h", items, p + 4)[0] != 2 or unpack_from("<h", items, p + 0x76)[0] == -1:
        continue
    name = text(items, p + 8)
    row, = [q for q in range(start, start + count*stride, stride) if text(params, q) == name]
    assert name not in slots
    slots[name] = unpack_from("<I", params, row + 0x34)[0]
assert len(slots) == 93
print([list(slots.values()).count(i) for i in range(3)])
```

We also traced 648 lists. Use the records above with one member per group and masks `1/0/0`, `0/1/0`, `1/1/0` or `3/0/0`. Set all skip bytes to zero or all to one. Give item 0 one to three copies and the other 255 items zero. Pass a zeroed list object in `a0` with the formation at `+0x1060`, group at `+0x106C`, slot at `+0x1070`, member zero at `+0x1074` and an output pointer at `+0x147C`. Simulate the table calls at `0x0887744C`, `0x0885AB08` and `0x0885AB7C` with a handle, count one and a row named `x` with -1 at `+0x38`. Supply a dummy group record at `0x0899A8E0`. Try all three groups, requested slots and row slots. With one copy on one member and matching slots, the count at `+0x1480` was one for that member and zero for the other two.

[Question 37](mysteries.md#patapon-1) asks whether another path can assign the same item twice. The [community sources](community-knowledge.md#colony-roster) do not describe the per-member limit.

</details>

## Saving

### 🆕 Two different save checks lead to the same prompt

Patapon can ask the same question about two different saves. One has a different starting timestamp. The other has the same timestamp but a different save count. Even a count that is **higher** than the one in memory can trigger the prompt.

Choosing the first option sends the game back to read the file again. In our test, the game moved on if it saw the same header twice. When the second timestamp differed from both the first one and the one in memory, the game requested the same prompt again.

📖 We traced the European game with synthetic save headers through the dialogue request and the second check. We simulated the file reads and the choice. We have not seen the wording on a PSP or verified that a write succeeds. See [question 53](mysteries.md#patapon-1).

<details>
<summary>Technical details</summary>

[The save builder](../src/f/func_089CFAB0.c) calls `sceRtcGetCurrentClockLocalTime` at `0x089CFB4C` when the count in memory is zero. On success it writes the 16-byte local date and time at the start of the buffer and sets the count at `+0x10` to 1. For a nonzero count it copies the original timestamp and adds one to the count at `0x089CFB48`. This explains why two saves from the same run can have identical timestamps.

[The controller](../src/f/func_089CE5A0.cpp) calls [the read handler](../src/f/func_089CF854.c) with argument 0 in state 14 at `0x089CEB14` and 1 in state 15 at `0x089CEB88`. After a successful read the handler calls [the comparison](../src/f/func_089CFBFC.c) at `0x089CF8F0`.

- On the first check the comparison keeps the count from memory at controller offset `+0x11588` and the file timestamp at `+0x1158C`. It compares all 16 timestamp bytes at `0x089CFE0C`. A mismatch returns 3. With matching timestamps, a nonzero count in memory that differs from the file count sets the byte at `+0x1159C` and returns 2. Otherwise it returns 1.
- Results 2 and 3 select states 16 and 17 at `0x089CF918` and `0x089CF930`. Both [dialogue paths](../src/f/func_089CFED4.c) request message `0x4000B` with options `0x20000` and `0x20001` at `0x089D0364`. Choice index 0 leads to state 15 and index 1 to state 18.
- On the second check the game first compares the file timestamp with the one in memory at `0x089CFC94`. If they differ, it compares the new file timestamp with the previous file timestamp and uses the previous **memory** count instead of the file count. If the timestamps agree with memory, the byte at `+0x1159C` lets one count mismatch pass and then clears. A result of 1 moves the controller to state 19, where it can start [the save operation](../src/f/func_089CF654.c).

We kept the count in memory at 4 and its timestamp at 0 microseconds within the same second. Only the microsecond field varies in the two file timestamps below. A dash means the first check passed without a prompt.

| First µs | First count | Next µs | Next count | Result | State | Next result | Next state |
| ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 0 | 4 | 0 | 4 | 1 | 19 | - | - |
| 0 | 3 | 0 | 3 | 2 | 16 | 1 | 19 |
| 0 | 5 | 0 | 5 | 2 | 16 | 1 | 19 |
| 1 | 4 | 1 | 4 | 3 | 17 | 1 | 19 |
| 1 | 3 | 1 | 3 | 3 | 17 | 1 | 19 |
| 1 | 3 | 2 | 3 | 3 | 17 | 3 | 17 |
| 1 | 3 | 0 | 3 | 3 | 17 | 2 | 16 |

Run this Python 3 model from the repository root with your own European executable. It checks the calls and verifies that both paths request the same message, then computes the rows for choice 0 with memory held constant.

```python
from hashlib import sha1
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

for site, target in [(0x089CFB4C, 0x089D7DB8), (0x089CF8F0, 0x089CFBFC),
                     (0x089CFC94, 0x0881F08C), (0x089CFE0C, 0x0881F08C),
                     (0x089D0364, 0x089D0E50)]:
    assert word(site) == 0x0C000000 | (target >> 2)
for state in (16, 17):
    path = word(0x089F4744 + 4 * state)
    assert word(path) == 0x3C030004 and word(path + 4) == 0x3474000B
    assert word(path + 12) & 0xFFFF == 2

def check(stamp, count):
    if stamp != 0:
        return 3
    return 2 if count != 4 else 1

states = {1: 19, 2: 16, 3: 17}
cases = [(0, 4, 0, 4), (0, 3, 0, 3), (0, 5, 0, 5), (1, 4, 1, 4),
         (1, 3, 1, 3), (1, 3, 2, 3), (1, 3, 0, 3)]
for first, count, second, new_count in cases:
    result = check(first, count)
    again = None
    if result != 1:
        if second != 0:
            again = 1 if second == first else 3
        else:
            again = 1 if result == 2 else check(second, new_count)
    print(f"| {first} | {count} | {second} | {new_count} | {result} | "
          f"{states[result]} | {again or '-'} | {states.get(again, '-')} |")
```

To repeat the instruction trace, start with a zeroed controller at `0x10000`. Set byte `+0x11548` to 1, state `+0x11560` to 14 and previous state `+0x11564` to 13. Use a manager at `+4` with allocation and release callbacks at virtual offsets 8 and 16. Follow the pointer at `0x08AD1E28`, then the pointers at `+0x42820` and `+0x1490`, to the header in memory. Give both headers the same six 16-bit date and time fields, followed by the 32-bit microseconds and count.

Call `0x089CE5A0` with zero elapsed time per update. Return zero from `0x089B57E4`. Supply the next synthetic header in the 32 KiB buffer at `0x089140B4`. Return zero from `0x089140C0`, `0x08914A74` and `0x08914A7C`. Record the result at `0x089CF8F8`. Return each message ID unchanged from `0x089A8B74`, record the arguments to `0x089D0E50` and skip the display calls at `0x089D1904`. Signal completion with 1 from `0x089D1AD8` on the prompt update and return the choice index from `0x089D1AEC`. Stop at state 19 or 18, or after the second comparison. All seven rows agreed with the instruction trace.

</details>

## Play time

### 🆕 A loading tip can skip a play time update

In a test of the loading tip code, waiting added 160 ticks to the play time counter. A button press set the exit flag instead. The tip timer advanced in both cases. We started 160 ticks short of a full second, so only the first test reached it.

📖 We traced the European code with simulated input and loading records. We have yet to time this screen on a PSP or check the next save. A button already down before the tip appears may produce a different input word. See [question 56](mysteries.md#patapon-1).

<details><summary>Technical details</summary>

The [numbered tip request](#-each-of-the-25-tips-has-five-versions) at `0x08916418` uses [a completion routine](../src/f/func_08915804.c) that calls [the initializer](../src/f/func_08915BD8.cpp). It sets the byte at `+0x2434` and clears the exit flag at `+0x24CC`. At `0x08916590` the same setup routine calls [the callback installer](../src/f/func_0887BFD4.c) with the update and draw records. Follow the first record from `sp + 0x1B0` to `sp + 0x1B8`. It holds the table at `0x08A46A60`, a three-word method pointer from `0x08A006F8` and the tip object.

Start at [`0x0887C240`](../src/f/func_0887C240.cpp) with the controller in `a0` and 160 ticks in `a1`. Its table at offset `+0x5C50` leads through `0x08A45244` to [`0x0887C258`](../src/f/func_0887C258.cpp). That routine reads the record pointer at `+0x5C34` and calls [the update relay](../src/f/func_08916DD0.cpp) through table slot `+8`. The relay passes the tip object and the tick count through `__ptmf_scall` at `0x08804728` to [the timer routine](../src/f/func_08915C50.cpp).

For each row, set the bytes at `+0x2434` and `+0x2600` to 1 and the exit flag to 0. Give [the pending list](../src/f/func_0885F234.cpp) at `[0x08A8812C] + 0x9840` an empty sentinel so the check at `0x08915CB0` returns zero. Put 71,999 at `+0x24D0` and 4,640 in the [save clock](#-the-save-description-tops-out-at-9999-hours-59-minutes-and-59-seconds). Each second takes 4,800 ticks.

| Input word | Tip timer after | Save ticks after | Exit flag |
| --- | ---: | ---: | ---: |
| `0` | 72,159 | 4,800 | 0 |
| `0x10` | 72,159 | 4,800 | 0 |
| `0x4000` | 72,159 | 4,640 | 1 |

The timer checks its old value against 72,000 at `0x08915D1C`, then stores the sum at `0x08915D64`. The [input check](../src/f/func_0887ED88.c) reads the word at `[[tip + 0x1500] + 4]`. Any bit shared with `0xF309` sets the exit flag at `0x08915D84` and returns 1. Otherwise the stores at `0x08915DD8` and `0x08915DE0` update the 64-bit save clock. A later call with the exit flag set returns 1 before either addition.

The entry point matters. The [scene update](../src/f/func_08916B3C.c) calls the controller at `0x08916B90` only if the list check returns a nonzero value. With an unchanged list, that path cannot advance either counter. To check this, start at `0x08916B3C` with the tip object in `a0`, 160 in `a1`, a null pointer at `+0x1518` and a zero byte at `+0x1521`. Try an empty list and then a node with a nonzero flag at `+0xAC` on its payload. Both runs returned `0x10000` and left the counters alone.

[Another update](../src/f/func_0886B9CC.cpp) calls the controller at `0x0886BA0C` without that check. With the tip record installed in the controller at `[0x08AD2070]`, we reproduced all three rows by starting at `0x0886B9CC` and stopping at `0x0886BA20`. We have yet to establish which updates run with that record installed during play.

Run this Python 3 model from the repository root with your own European executable. It checks the dispatch and the order of the stores, then calculates the three rows for the starting values above.

```python
from hashlib import sha1
from pathlib import Path
from struct import unpack_from

boot = Path("orig/UCES-00995/BOOT.BIN").read_bytes()
assert sha1(boot).hexdigest() == "55c6c7fec2dc8349d27146bea3113f8b637d57c0"

def word(address):
    return unpack_from("<I", boot, address - 0x08804000 + 0x54)[0]

assert word(0x08A45244) == 0x0887C258
assert word(0x08A46A60 + 8) == 0x08916DD0
assert word(0x08916DD4) == 0x08000000 | (0x08804728 >> 2)
assert [word(0x08A006F8 + i) for i in (0, 4, 8)] == [0, 0xFFFFFFFF, 0x08915C50]
assert word(0x08915D64) & 0xFFFF == 0x24D0
assert word(0x08915D6C) == 0x0C000000 | (0x0887ED88 >> 2)
mask = word(0x08915D70) & 0xFFFF
assert mask == 0xF309
assert word(0x08915D84) & 0xFFFF == 0x24CC
assert [word(i) & 0xFFFF for i in (0x08915DD8, 0x08915DE0)] == [0x21C8, 0x21CC]
for buttons in (0, 0x10, 0x4000):
    stop = bool(buttons & mask)
    print(hex(buttons), 71999 + 160, 4640 if stop else 4640 + 160, int(stop))
```

</details>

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

### 🆕 The credits count toward play time

The credits scene adds time to the counter used in the save description. When the scene starts to close, that update still counts. So do the next three updates. The fourth returns without adding time.

📖 We checked the European code with simulated player replies. We have yet to measure how much time a real credits sequence adds or check whether it survives a save and reload.

<details><summary>Technical details</summary>

Case 6 of the [scene list](../src/f/func_0886C018.cpp) calls the [constructor](../src/f/func_0893C808.c) at `0x0886C648`. Its table at `0x08A47300` points to [setup](../src/f/func_0893C9F4.c) and [update](../src/f/func_0893CA60.cpp) at offsets `+0x10` and `+0x14`. Both use the block at `+0x1514`. Setup calls the [movie initializer](../src/f/func_0893CC10.cpp) at `0x0893CA44`. It clears the counter at `+0x1C`, requests [the credits movie](#-only-one-movie-has-five-language-versions) and sets the state at `+4` to 1.

Only updates that pass the scene checks reach the [tick counter](../src/f/func_0893CDA4.c) at `0x0893CAC4`. The [status query](../src/f/func_0893F590.c) returns 4 if the player is absent. Otherwise it reads the [player field at +0x178](../src/f/func_0895EF28.c). A reply of 3 switches the scene to state 2, clears the counter and calls the [message wrapper](../src/f/func_0893F4EC.c) at `0x0893CE04`.

In state 2 the comparison at `0x0893CE1C` uses the counter **before** the increment. Old values 0, 1 and 2 reach the addition. Value 3 takes the exit. The stores at `0x0893CE84` and `0x0893CE8C` update the low and high words of the same [save clock](#-the-save-description-tops-out-at-9999-hours-59-minutes-and-59-seconds). Follow the pointer at `0x08AD1E28`, then the pointers at `+0x42820` and `+0x1498`, then read eight bytes at `+0x321C8`.

To replay this part from the repository root, use a C99 compiler and a POSIX shell. This runs the actual C function with a dummy movie player and zeroed save data. The example uses 80 ticks per call so the first 60 calls add exactly one second at 4,800 ticks per second. We chose the interval for the example.

```sh
(
set -eu
tmp=$(mktemp -d)
trap 'rm -f "$tmp/credits" && rmdir "$tmp"' EXIT
cc -std=c99 -Iinclude -x c -o "$tmp/credits" - <<'C'
#include <stdio.h>
#include "src/f/func_0893CDA4.c"

static S_0893CDA4_C save;
static S_0893CDA4_B state = { .unk_1498 = &save };
static S_0893CDA4_A game = { .unk_42820 = &state };
S_0893CDA4_A *D_08AD1E28[] = { &game };
static int status;
s32 func_0893F590(void *p) { return status; }
void func_0893F4EC(void *p) {}

int main(void) {
    S_0893CDA4 scene = { .unk_04 = 1 };
    for (int i = 1; i <= 65; ++i) {
        if (i == 61) status = 3;
        int result = func_0893CDA4(&scene, 80);
        if (i >= 60)
            printf("%d %llu %d %u %x\n", i, save.playTimeTicks,
                   scene.unk_04, scene.unk_1C, (unsigned)result);
    }
    return 0;
}
C
"$tmp/credits"
)
```

The first four columns show the call number, ticks, state and counter in decimal. The last column shows the return value in hexadecimal.

```text
60 4800 1 0 10000
61 4880 2 0 10000
62 4960 2 1 10000
63 5040 2 2 10000
64 5120 2 3 10000
65 5120 2 4 1
```

We also replayed the original instructions for 2,160 combinations of initial ticks, increments, scene states, counter values, player presence and status. They agreed with the rule above, including a carry from the low word. [Question 35](mysteries.md#patapon-1) asks how much of this time a player keeps. The [reports we collected](community-knowledge.md#play-time) do not cover the credits.

</details>

## Movie languages

### 🆕 Only one movie has five language versions

The European disc lists seven movies in its main archive. Five are versions of `mov02`, one for each language in the menu. The other two are `mov01` and the credits. With French active, the game builds the names `mov01_uk.pmf`, `mov02_fr.pmf` and `staffroll_uk.pmf`. Switching the active language to German changes only the middle name, to `mov02_de.pmf`.

Status: 📖 Read in the European code and measured on the disc. We checked filenames and headers. We have not played the movies or compared their sound or subtitles.

<details><summary>Technical details</summary>

The [menu](../src/f/func_089D26F8.cpp) wraps between rows 0 and 4. At `0x089D28DC` it reads the second word of an eight-byte row in the table at `0x089F4940`. The IDs in order are 4, 2, 5, 6 and 3. The row setup calls the [language lookup](../src/f/func_089A8B20.c) at `0x089D2448` and `0x089D24D0` and tests the five-row limit at `0x089D2558`. The string pointers at `0x08A07940` map those IDs to `de`, `uk`, `sp`, `fr` and `it`.

ID 14 has a special meaning. At `0x089A8B2C` the lookup replaces it with the current ID at offset `0x14` in the object it receives. Every other ID indexes the table directly. The [initializer](../src/f/func_089A8B8C.c) reads PSP system parameter 8 at `0x089A8BA4`. Its jump table at `0x089EFDAC` maps system value 2 to ID 6 (`fr`), for example. It stores the ID at `0x089A8C40`.

The menu selection and the active language occupy two different fields. At startup, `0x0886B8A4` initializes the object at `+0x2460`. The game copies its ID to `+0x247C` and to the settings object reached through the pointer at `+0x1490`. When you confirm a different row, `0x089D28FC` writes the new ID to those settings. A [later check](../src/f/func_0886B9CC.cpp) compares that ID with the copy at `+0x247C`. If they differ and the state checks pass, `0x0886BC10` calls the [setter](../src/f/func_089A8A7C.c), which updates the active ID at `0x089A8A84`. We have not timed this change in play.

| Caller | Call address | Format pointer slot | ID |
| --- | --- | --- | --- |
| [mov01](../src/f/func_08977A5C.cpp) | `0x08977A84` | `0x08A057F8` | 2 |
| [mov02](../src/f/func_0897813C.cpp) | `0x089787C8` | `0x08A05810` | 14 |
| [Credits](../src/f/func_0893CC10.cpp) | `0x0893CCC4` | `0x08A039A8` | 2 |
| [Promotion](../src/f/func_089D5E1C.cpp) | `0x089D5ED0` | `0x08A0A230` | 2 |

The first two calls set the ID in the instruction immediately after the call, which the PSP executes before entering the [formatter](../src/f/func_089794B0.c). The formatter calls the lookup at `0x08979508`. The last two callers set the ID immediately before calling the lookup themselves.

The first two paths go through [`0x0899169C`](../src/f/func_0899169C.c). All four reach the same [request function](../src/f/func_0893F4C0.c) in the code. If the pointer at `0x08AD9750` is present, the call at `0x0893F4D8` forwards the path and three arguments to [`0x0895DD6C`](../src/f/func_0895DD6C.c). It builds an 84-byte message and calls the [sender](../src/f/func_0895B1D8.c) at `0x0895DDC0`. The sender checks capacity first. A formatted name alone cannot tell us whether the game opened a file.

We also replayed 60 short instruction traces. We started inside each caller at `0x08977A74`, `0x089787B8`, `0x0893CCA4` or `0x089D5EB0` and tried all five active IDs. We supplied dummy objects and simulated string formatting, copying and the PSP message service. With no player object, the call stopped after formatting. With 83 bytes free, the sender rejected the message. With 84 bytes free, the call at `0x0895B238` passed the expected name and the three values `0x4000`, `0x10` and `0x200` in the message. Starting inside each caller skips the conditions that lead there during play.

To reproduce the check, run `make extract` on UCES-00995 and run this Python 3 example from the repository root. It uses only the standard library. The executable's first code byte at `0x08804000` is at file offset `0x54`. The archive is `DATA_CMN.BND` (SHA-1 `de910753bf4ae79827b576b37c832f3e74fa5611`). The loop skips each name's seven-byte prefix and compares the top-level filenames with the four-byte movie headers.

```python
import mmap
from pathlib import Path
from struct import unpack_from

root = Path("extract/PSP_GAME")
boot = (root / "SYSDIR/BOOT.BIN").read_bytes()
base = 0x08803FAC

def word(address):
    return unpack_from("<I", boot, address - base)[0]

def text(slot):
    start = word(slot) - base
    return boot[start:boot.index(b"\0", start)].decode("ascii")

ids = [word(0x089F4944 + 8*i) for i in range(5)]
codes = {i: text(0x08A07940 + 4*i) for i in ids}
assert ids == [4, 2, 5, 6, 3]
assert list(codes.values()) == ["de", "uk", "sp", "fr", "it"]
system = [word(word(0x089EFDAC + 4*i) + 4) & 0xFFFF for i in range(12)]
assert system == [2, 2, 6, 5, 4, 3, 2, 2, 2, 2, 2, 2]

slots = [0x08A057F8, 0x08A05810, 0x08A039A8, 0x08A0A230]
loads = [0x08977A88, 0x089787CC, 0x0893CCC0, 0x089D5ECC]
args = [word(a) & 0xFFFF for a in loads]
assert args == [2, 14, 2, 2]

def paths(active):
    return [text(slot) % codes[active if arg == 14 else arg]
            for slot, arg in zip(slots, args)]

movies = []
with (root / "USRDIR/DATA_CMN.BND").open("rb") as f:
    with mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ) as disc:
        end = unpack_from("<I", disc, 16)[0]
        for pos in range(40, end, 16):
            _, name, start, size = unpack_from("<4I", disc, pos)
            if not size:
                continue
            name += 7
            file = disc[name:disc.find(b"\0", name)].decode("ascii")
            assert file.endswith(".pmf") == (disc[start:start+4] == b"PSMF")
            if file.endswith(".pmf"):
                movies.append(file)

expected = {Path(p).name for i in ids for p in paths(i)[:3]}
assert len(movies) == len(expected) == 7 and set(movies) == expected
for path in paths(system[2]):
    print(path, Path(path).name in movies)
```

For system value 2 the last column shows whether each name appears in the archive directory.

```text
movie/mov01_uk.pmf True
movie/mov02_fr.pmf True
movie/staffroll_uk.pmf True
movie/promotion_uk.pmf False
```

For a manual check, the record at archive offset `0xDB8` points to `mov02_fr.pmf` at `0x12CD000`. The one at `0x1448` points to `staffroll_uk.pmf` at `0x17E8000`. Both start with `PSMF`.

The fourth name, `promotion_uk.pmf`, has no matching entry at this level. We traced it to a separate scene list. Case 1 at `0x0886C17C` creates the [list](../src/f/func_088C561C.c) that registers slot 3 at `0x088C56D8`. Its [factory](../src/f/func_088C5714.cpp) calls the [constructor](../src/f/func_089D59A0.c) at `0x088C5758`. The words at `0x08A49004` and `0x08A49008` in the table at `0x08A48FF4` point to [setup](../src/f/func_089D5ADC.c) and [update](../src/f/func_089D5B48.cpp). If the byte at `+0x1510` differs from 1 and the call at `0x089D5B10` returns zero, setup calls the promotion initializer at `0x089D5B2C`.

There is a save prompt on one branch of this scene. After a player status of 3, the [next update](../src/f/func_089D5FD8.c) tests a byte at `+0x1179C` in the block passed to it. The [initializer](../src/f/func_089D5E1C.cpp) takes bit 0 of a byte at `+0x73` at `0x089D5F24` and stores it at `0x089D5F30`. We have yet to identify what sets that bit. Zero leads to [a two-choice prompt](../src/f/func_089D6358.c) at `0x089D6068`.

The [message lookup](../src/f/func_089A8B74.c) splits `0x20031`, `0x20000` and `0x20001` into bank 2 and rows 49, 0 and 1. Check those rows with the [archive reader](#-the-european-disc-still-carries-the-colony-messages) in `systemlocalizedata.bnd` → `localize.lbnd` → `uk.bnd` or `fr.bnd` → `scriptlist.bnd` → `systemmsg.msg`. Read a little-endian word at `8 + 4 * row` and decode UTF-16LE at that offset up to the first zero code unit. Row 49 starts at byte 2,130 in English and 2,410 in French. It asks about saving the adventure. The choices are yes and no. Choice zero calls the [save setup](../src/f/func_089D641C.c) at `0x089D60A4`, which builds the save description at `0x089D64A4` and requests mode 1 at `0x089D64C4`.

We replayed three updates from state 1 with a dummy movie player, simulated menu choices and a stub for the save service. With status 3 and the bit clear, choosing yes gave states 2, 3 and 4 and reached the save call. Choosing no gave 2, 3 and 5. With the bit set, the scene went from 2 to 5 without asking. These tests start after the movie request. They cannot establish that playback succeeded.

We have no evidence that the file is the tutorial mentioned in [regional comparisons](community-knowledge.md#movie-languages). Whether the game ever selects this slot and requests the file is [question 34](mysteries.md#patapon-1).

</details>
