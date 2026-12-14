# patapon-decomp

A matching decompilation of **Patapon** (PlayStation Portable, Pyramid and SCE Japan Studio, 2007), European retail release UCES-00995, disc 1.00 (redump 18807). The game code is being rewritten as C and C++ that rebuild the retail executable `BOOT.BIN` byte for byte. Functions not yet in C build from their disassembly, so the whole executable rebuilds at every step. The point is to understand how the game works and to answer, from the code, the questions players still ask about the series: how the debug menus open, what was cut, and what the trial left behind. Each finding is written for players, with the function and address that prove it.

## At a glance

- **9,100 of 9,786 game functions in C** (93.0 %), **77.08 % of game code bytes** (1,324,188 of 1,717,912). `make check` compares the SHA-1 of the rebuilt `BOOT.BIN` with the retail one in [config/UCES-00995/BOOT.BIN.sha1](config/UCES-00995/BOOT.BIN.sha1).
- **11,099 functions in `BOOT.BIN`**, a plain ELF of 2,381,348 bytes that needs no decryption: 9,786 of the game and 1,313 in Sony's libraries.
- **Two compilers, measured on the game's own functions**: Metrowerks CodeWarrior for PSP, `mwccpsp` 3.0.1 build 219 at `-O4,p`, for almost all of it; builds 180 to 219 give the same code, 121 to 151 do not. A text conversion library (UTF-8, UTF-16 and Shift JIS, 0x088B2934-0x088B36AB) was built by Sony's psp-gcc 3.3.3 (kit 1.7.1) at `-O3 -G0`, like the graphics library block at 0x0881xxxx and small helpers spread over the game's range ( 0x08828F64, 0x08853Exx, 0x0893D0xx, the GIM image block at 0x088C6688, the gzip code at 0x089D7xxx), some of them at `-O2`.
- **6,529 C and 2,409 C++ units** in `src/f/` and **162 psp-gcc C units** in `src/gcc/`, one file per unit, named after its first function.
- **44 findings** in [docs/discoveries.md](docs/discoveries.md), read in the code or measured on the disc files (there is no emulator run yet), and **65 open questions** about the three games in [docs/mysteries.md](docs/mysteries.md), none answered yet.

## Progress

[![Progress map: one rectangle per function of BOOT.BIN, sized by its code bytes](docs/progress/treemap.svg)](docs/progress/treemap.svg)

One rectangle per game function, sized by its code bytes and grouped by 64 KB of address. Grey is still assembly. Mid green is matching C whose body still uses names we did not choose (`unk_` fields, m2c locals, `D_` globals, calls to `func_`). Light green is C where every name is ours: no function has reached it yet, and `progress.json` still counts 30,430 `unk_` fields, 16,650 m2c names, 4,930 `D_` globals and 17,899 `func_` calls in the C. Open the map to hover each function. [docs/progress/progress.json](docs/progress/progress.json) holds the totals and one row per C function under `c_functions` (columns named in `c_columns`); `tools/progress_map.py` regenerates both after a green `make check`.

The bar under the map is the whole executable's code. About 10 % of it is Sony's libraries: 1,313 functions and 196,584 bytes in 0x08820000-0x08826FFF, 0x08829000-0x0884DFFF and 0x08854000-0x08857FFF. They were built with another compiler than the game's, they stay in assembly, and they are not part of Patapon's own figures above.

## Highlights from the findings

- [A missing object can leave a mission flag set](docs/discoveries.md#-a-missing-object-can-leave-a-mission-flag-set). A zero count cleared the answer in our test. A missing ID kept the previous answer.
- [A loading tip can skip a play time update](docs/discoveries.md#-a-loading-tip-can-skip-a-play-time-update). In a test starting at 4,640 ticks, waiting another 160 ticks brought the save clock to one second. Pressing a button left it at 4,640 ticks, just short of a second.
- [Each of the 25 tips has five versions](docs/discoveries.md#-each-of-the-25-tips-has-five-versions). The archive holds 125 distinct files across five language folders.
- [The first active slot decides which reaction the game requests](docs/discoveries.md#-the-first-active-slot-decides-which-reaction-the-game-requests). In a test, a later slot won the comparison but the game still requested the earlier slot's reaction.
- [Two different save checks lead to the same prompt](docs/discoveries.md#-two-different-save-checks-lead-to-the-same-prompt). A different starting timestamp or a different save count can trigger the same question.
- [Adding the same keyword twice replaces both texts](docs/discoveries.md#-adding-the-same-keyword-twice-replaces-both-texts). A script can also put braces around the first text and leave the second one alone.
- [A transition keeps drawing while it waits for a screen copy](docs/discoveries.md#-a-transition-keeps-drawing-while-it-waits-for-a-screen-copy). The transition still draws eight strips if the PSP reports an error. It asks again on the next active draw.
- [Labo Font Test checks one byte and skips two](docs/discoveries.md#-labo-font-test-checks-one-byte-and-skips-two). A file starting with FE or FF takes a shortcut past the text converter.
- [Reversing the same steps can delay eight slots](docs/discoveries.md#-reversing-the-same-steps-can-delay-eight-slots). In a test, putting the shorter steps first delayed the panel by one update.
- [Two groups can have the same bar and different counts](docs/discoveries.md#-two-groups-can-have-the-same-bar-and-different-counts). In a test, changing two values from 50 and 50 to 100 and 0 left the width unchanged. The count fell from 2 to 1.
- [A number and its shadow can pass the screen check separately](docs/discoveries.md#-a-number-and-its-shadow-can-pass-the-screen-check-separately). At the left edge, the game can send just the shadow to the text routine.
- [Two short updates can delay the first two items](docs/discoveries.md#-two-short-updates-can-delay-the-first-two-items). The list gets the whole step that takes the timer past its limit.
- [A memory address can reverse two draw calls](docs/discoveries.md#-a-memory-address-can-reverse-two-draw-calls). In a test with two objects, changing one pointer reversed the order of the calls.
- [A rectangle can reach full size before the game places its contents](docs/discoveries.md#-a-rectangle-can-reach-full-size-before-the-game-places-its-contents). The two steps can fall on separate updates when the timer lands exactly on its limit.
- [Code 3 can put a point halfway down the left edge](docs/discoveries.md#-code-3-can-put-a-point-halfway-down-the-left-edge). Another routine picks the top left corner for the same code.
- [A second request can delay a pending event](docs/discoveries.md#-a-second-request-can-delay-a-pending-event). In one mode, a repeat that passed the filter postponed the call by one update.
- [A layout query can leave two old values in place](docs/discoveries.md#-a-layout-query-can-leave-two-old-values-in-place). The command clears both flags on a miss but leaves the last two outputs untouched.
- [The beat pulse can turn a 3 into a 4](docs/discoveries.md#-the-beat-pulse-can-turn-a-3-into-a-4). With the clock in the same position, the timing check gave 4 on the beat update and 3 on the next one.
- [A one-second disc wait can repeat](docs/discoveries.md#-a-one-second-disc-wait-can-repeat). The game can keep asking for the disc before it even tries to open a file.
- [The credits count toward play time](docs/discoveries.md#-the-credits-count-toward-play-time). The save clock advances for three more updates after the credits start to close.
- [Browser Test asks the PSP for 8 MiB](docs/discoveries.md#-browser-test-asks-the-psp-for-8-mib). The developer scene supplies a fixed starting address to the web browser.
- [PlaySe Test can request a sound from the previous sound set](docs/discoveries.md#-playse-test-can-request-a-sound-from-the-previous-sound-set). The two preview commands look up the set at different points in the same update.
- [Only one movie has five language versions](docs/discoveries.md#-only-one-movie-has-five-language-versions). With French active, the game builds `mov02_fr.pmf` but keeps `mov01_uk.pmf` and `staffroll_uk.pmf`.
- [The pickup list stops at 32 items](docs/discoveries.md#-the-pickup-list-stops-at-32-items). In a simulation the inventory received all 35 items, and the game counted four caps separately.
- [Subtracting an item can raise the stock count](docs/discoveries.md#-subtracting-an-item-can-raise-the-stock-count). A command to take away one copy left four in stock after starting with three.
- [Two commands named itemSub can change stock in opposite directions](docs/discoveries.md#-two-commands-named-itemsub-can-change-stock-in-opposite-directions). With 99 copies, one request to remove an item left 98 or 100 in a simulation.
- [The clock counts at most one half beat per update](docs/discoveries.md#-the-clock-counts-at-most-one-half-beat-per-update). When a whole beat arrived in one call, the full beat signal came on the next call.
- [Window Test checks alignment when stepping back through colors](docs/discoveries.md#-window-test-checks-alignment-when-stepping-back-through-colors). With left alignment, a backward step on the last row always selects the fifth color.
- [Equipment availability counts each Patapon once](docs/discoveries.md#-equipment-availability-counts-each-patapon-once). In a simulation, the last copy stayed on the list for the Patapon wearing it.
- [Clearing the roster keeps the higher equipment counts](docs/discoveries.md#-clearing-the-roster-keeps-the-higher-equipment-counts). In a simulation, the roster went back to three members while both starting item counts stayed at four.
- [Clearing the colony roster leaves three Patapons](docs/discoveries.md#-clearing-the-colony-roster-leaves-three-patapons). The command resets 400 slots, then fills the first three with the same type and equipment.
- [Each cap marks one Patapon for recovery](docs/discoveries.md#-each-cap-marks-one-patapon-for-recovery). Recording the same cap twice before recovery still brings back just one member.
- [The save description tops out at 9,999 hours, 59 minutes and 59 seconds](docs/discoveries.md#-the-save-description-tops-out-at-9999-hours-59-minutes-and-59-seconds). The script clock has the same limit and counts time separately.
- [The European disc still carries the colony messages](docs/discoveries.md#-the-european-disc-still-carries-the-colony-messages). The Japanese bank has 15 extra entries that mention Ramuja, Capeta and Geito.
- [Your army can be ready with an empty slot](docs/discoveries.md#-your-army-can-be-ready-with-an-empty-slot). The deployment screen counts each nonempty unit once, regardless of how many members it has.
- [Twelve developer test scenes in every build](docs/discoveries.md#-twelve-developer-test-scenes-in-every-build): Sound Test, Rhythm Test, MoviePlayer Test and nine more, with no known way in yet.

## Where to read

| Page | What it holds |
| --- | --- |
| [docs/discoveries.md](docs/discoveries.md) | The findings, for players first, with the proof folded under each one |
| [docs/mysteries.md](docs/mysteries.md) | 65 questions about Patapon 1, 2 and 3, with leads on forty-four of them |
| [docs/community-knowledge.md](docs/community-knowledge.md) | What players, wikis and earlier projects knew before, with sources |
| [docs/how-it-works.md](docs/how-it-works.md) | The build pipeline, the compiler settings, how one function is matched, the tools, the repository layout and its checks |
| [disks/README.md](disks/README.md) | Where your own dump goes and what `make check-disk` does with it |

## Building

You need Linux x86-64 with `bash`, `curl`, `git`, `ar`, `tar` and Python 3 with `venv`, plus an image of your own Patapon UMD (`.iso` or `.cso`). `tools/setup.sh` needs no root: it downloads the rest, checks each download against `tools/toolchain.sha256` and installs it inside the checkout. No game file is provided here.

```sh
tools/setup.sh                          # pinned toolchain into tools/ and .venv/
git config core.hooksPath tools/hooks   # the commit and push checks
cp /path/to/your/umd.iso disks/         # or a .cso, see disks/README.md
make check-disk                         # extracts the UMD, prints its ids and redump match, checks BOOT.BIN
make check                              # splits, assembles, compiles, links, compares the SHA-1 of BOOT.BIN
```

`make check-disk` must print `extract/PSP_GAME/SYSDIR/BOOT.BIN: OK` and `make check` must print `build/UCES-00995/BOOT.BIN: OK`. `make clean` removes `build/UCES-00995/`; `make distclean` also removes `extract/`, `asm/` and `orig/`. How to match one function is in [docs/how-it-works.md](docs/how-it-works.md#matching-a-function).

## How it was made

The C, the names and the docs were written by AI agents, Claude Opus 5.5 and GPT-6.2 Sol, with Sol doing most of the later batches; the smallest functions first came from m2c output. A change was kept only when `make check` still matched.

## Legal

Fan project, not affiliated with or endorsed by Sony Interactive Entertainment or Pyramid. The repository holds source code, configuration, tools and notes only: no executable, no disc image, no assets and no dump of the game's text; the findings quote only short names and file names to illustrate them. The build reads everything else from a dump you make of a UMD you own. `.gitignore` and the pre-commit hook in `tools/hooks/` refuse disc images, executables and extracted files.

Licensing: the original tooling is under the MIT licence; three generated headers from splat keep their own MIT licence ([THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md)); the reconstructed game code, the data and the documentation are not licensed. See [LICENSING.md](LICENSING.md) for the exact paths.

## Credits

Game knowledge from The Cutting Room Floor (TCRF) and Patapedia; what efonte's patapon-re documents about cheat codes, file lists and the game's scripts; other earlier work by wizardengineer's psprecomp and Pataport ([docs/community-knowledge.md](docs/community-knowledge.md) cites each claim). Disc ids from redump.

Built with splat and spimdisasm, m2c, GNU binutils, wibo, psp-decomp-tools and pycdlib, with the Metrowerks `mwccpsp` compiler from decomp.me's compiler kits; `tools/setup.sh` also installs objdiff, decomp-permuter and asm-differ.
