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
