# What the community already knows

What players, wikis and earlier technical projects said about Patapon 1, 2 and 3 (PSP, SCE Japan Studio and Pyramid, 2007 to 2011) before this project read the code for itself, gathered on 2026-11-17, with our own check added where we made one. A claim goes in only when its source could be opened. "Data" means read in the game files or memory by an earlier project (cheat codes, file dumps, symbol maps); "observed" means players report seeing it in play; "rumour" means told without proof; "official" means the developer or publisher said it. Nothing here is trusted until this project's own reading confirms it. The open questions drawn from the gaps are in [mysteries.md](mysteries.md), our findings in [discoveries.md](discoveries.md), and the project itself in the [README](../README.md).

## Patapon 1

| Topic | Known | Status | Source |
|---|---|---|---|
| Release | JP 2007-12-20, EU 2008-02-22, US 2008-02-26, AU 2008-02-28; Pyramid and SCE Japan Studio | official | [TCRF Patapon](https://tcrf.net/Patapon) |
| Unused music | `butaihensei.vag` (部隊編成, "unit organization") was meant to play when entering the barracks from the world map | data | TCRF Patapon |
| Unused samples | Sound banks hold unused chanting and laughter in Gyorochi's theme, singing in Bikkurakotta's theme, more grouped with all themes | data | TCRF Patapon |
| Unused Meden line | A line meant for the rescue mission never plays; TCRF does not know why | data | TCRF Patapon |
| Unused Patapon voices | Lines for Ramuja the Woodcutter, Geito and Capeta; a minigame revive sound; class callouts ("Patapon!", "Yaripon!") when picked for a mission; several in-mission reactions (item pickup, wind, deaths, charge attacks), one possibly used | data | TCRF Patapon |
| Unused Zigoton sounds | A set of Zigoton voice files whose use nobody knows | data | TCRF Patapon |
| Textures inside textures | TCRF's to-do says many more unused textures hide inside other textures (one sheet, several sprites, part never drawn) | data | TCRF Patapon |
| Retry option | The "Mission Completed" and "Mission Failed" texture sheets also hold a "retry" option; the game never offers a retry | data | TCRF Patapon |
| Patapon house | `loadinggroup\basesdata\camppartsmodel\cln020` holds a house sprite sheet and model from when Patapolis was a village | data | TCRF Patapon |
| Mining minigame | `cln325` holds the sprite sheet and model of a mining minigame; TCRF says the minigame was removed from the executable | data | TCRF Patapon |
| Early Meden | `camppartstex` keeps Meden's old staff and a hat plume | data | TCRF Patapon |
| Citizens sheet | Half of the Patapolis citizen sheet is never drawn, including a miner and a Patapon with a moustache | data | TCRF Patapon |
| Unused items | Leaf (tier 1 wood meant, counted as a tier 5 stone, a tier that only Patapon 2 introduces, with its own Mater message); 11 unused spears, the late Tatepon's sword and late Yumipon's bow, shields marked 仮 ("temporary"), 14 helmets named 亜種ヘルム / めがポンヘルム / でかポンヘルム with "（※翻訳不要）" ("no translation needed") | data | [TCRF Patapon/Items](https://tcrf.net/Patapon/Items) |
| Regional differences | JP has a tutorial video before the title, removed abroad; EU title adds a LANGUAGE option; JP and US backgrounds differ in text outline and copyright year | observed | TCRF Patapon |
| Debug mode | Present in every Patapon 1 version, demos included; a cheat patches one call (US address 0x08853148) to a stub that sets it, then Square in Patapolis or Square + L in a mission opens it. Our check: every build, retail included, registers twelve developer test scenes from a vtable slot whose caller is not found yet; whether this list belongs to the debug menu is open ([the test scenes](discoveries.md#-twelve-developer-test-scenes-in-every-build), [question 1](mysteries.md#patapon-1)) | data | efonte/patapon-re CWCheats "Universal Debug Mode Unlocker [P1]" (by Madwig) |
| Debug menu items | English and Japanese variants: SOUND GAME TRENT / BEAN / BLACK SMITH / COOK / ROCK (minigames), MIRACLE 1 to 4, SONG PATA PATA / PON PON / PON PATA / PON CHAKA, CHARIN +/- 10000, ALL ITEM, ALL UNIT, GOTO MISSION, GOTO ENDING, SET MISSION FLAG, GOTO TITLE; Patapedia says it comes from developer builds | data | [Patapedia "Patapon Debug"](https://patapon.fandom.com/wiki/Patapon_Debug) |
| Script engine | Game logic runs in "PAC" bytecode files with their own instruction set, plus Lua (39 named Lua functions in the symbol map) | data | efonte/patapon-re (PAC dumps, `ppsspp_p1_*_lua*.sym`), Nemoumbra/PacDecompiler |
| Executable | US `BOOT.BIN` is a plain `ET_EXEC`; a static recompiler finds about 9,700 to 14,104 functions in it. Our check, on the EU `BOOT.BIN`: plain too, 11,097 functions, 9,784 of the game and 1,313 in Sony's libraries | data | wizardengineer/psprecomp README |

### Movie languages

[TCRF's regional comparison](https://tcrf.net/Patapon) reports that the European title screen adds a language option and that the Japanese release shows a tutorial video before the title. Our [European disc check](discoveries.md#-only-one-movie-has-five-language-versions) found five versions of `mov02` and a single version each of `mov01` and the credits in the main archive. The code that formats `promotion_uk.pmf` can lead to a save prompt. The comparison gives us no way to identify this file as the Japanese tutorial.

The same European archive also has [five versions of each numbered tip](discoveries.md#-each-of-the-25-tips-has-five-versions). In a trace, the active language selected the folder for tip 12. We have yet to see that file displayed during play.

### Colony and deployment messages

TCRF lists unused voices for Ramuja, Capeta and Geito and separate class callouts for mission selection. We found all three names in [fifteen Japanese entries on the European disc](discoveries.md#-the-european-disc-still-carries-the-colony-messages). The names give us a way to compare the text with the reported voices. No recording has been matched to an entry.

Our [deployment check](discoveries.md#-your-army-can-be-ready-with-an-empty-slot) explains when the hints change, using the European executable and its British English and French message tables. Whether a class voice can play during selection is still [question 6](mysteries.md#patapon-1).

The reports above do not describe how the game selects a member after a removal. We traced [the new selection and the order of the group](discoveries.md#-removing-a-member-keeps-the-others-in-order) in the European code. [Question 58](mysteries.md#patapon-1) asks how this looks in play.

### Cap recovery

The sources above leave open how the game links a cap to a member of the army. The European executable's [two cap commands](discoveries.md#-each-cap-marks-one-patapon-for-recovery) share a flag for each battle slot. A comparison of the roster after different mission outcomes and after reloading would help answer [question 26](mysteries.md#patapon-1).

### Pickups

The sources above leave the pickup limit open. In a test of the European executable, [the list stopped at 32 entries](discoveries.md#-the-pickup-list-stops-at-32-items). The cap count used a separate command. A [subtraction raised the inventory count](discoveries.md#-subtracting-an-item-can-raise-the-stock-count) in one mode. [Questions 31 and 32](mysteries.md#patapon-1) ask when a player could see either effect.

The reports above give no example of stock passing 99. In the European executable, [two commands share the name `itemSub`](discoveries.md#-two-commands-named-itemsub-can-change-stock-in-opposite-directions). In our test the direct command reduced 99 copies to 98, while a queued subtraction in mode 1 left 100. [Question 33](mysteries.md#patapon-1) asks whether the equipment menu can show that count.

### Colony roster

The sources above leave open whether the [colony messages](#colony-and-deployment-messages) ever accompany a change in the army. The European executable has a command that [resets the roster to three members](discoveries.md#-clearing-the-colony-roster-leaves-three-patapons) and a separate command that looks up a count in the formation. [Question 27](mysteries.md#patapon-1) asks which events use them.

The two starting items have their own counters. In [a simulation of the European commands](discoveries.md#-clearing-the-roster-keeps-the-higher-equipment-counts), clearing the roster after adding a fourth member left both counts at four. We chose the command sequence. The sources above give no example of it in play. [Question 28](mysteries.md#patapon-1) asks whether a player can use those extra copies.

The European [equipment check](discoveries.md#-equipment-availability-counts-each-patapon-once) counts each Patapon once for a given item, even if two slots have the same name. The equipment list allows one slot per item. The sources above give no example of a duplicate in play. [Question 37](mysteries.md#patapon-1) asks whether a script or formation change can create one.

### Labo Font Test

The debug menu lists above give no route to [Labo Font Test](discoveries.md#-labo-font-test-checks-one-byte-and-skips-two). The first-byte check and the 255-letter example come from the European preview code and a test with sample text. [Question 45](mysteries.md#patapon-1) asks what the preview actually shows.

### Browser Test

The debug menu lists from Patapedia and efonte above give no entry point for [Browser Test](discoveries.md#-browser-test-asks-the-psp-for-8-mib). The 8 MiB request and the two starting addresses come from the European executable. We checked the scene offline. [Question 36](mysteries.md#patapon-1) asks what happens when startup fails.

### PlaySe Test

The debug menu reports above give no instructions for previewing sounds in PlaySe Test. We traced [two preview commands](discoveries.md#-playse-test-can-request-a-sound-from-the-previous-sound-set) in the European executable using a sample list of sound sets. [Question 51](mysteries.md#patapon-1) asks whether the difference is audible.

### Window Test

The debug menu reports above give us no way to enter Window Test. We traced the [two color controls](discoveries.md#-window-test-checks-alignment-when-stepping-back-through-colors) from the European scene table to its input handler. The last row can select an index outside the five choices. [Question 29](mysteries.md#patapon-1) asks what the scene would display.

### Draw order

The sources above do not describe how the European game groups draw calls. We traced [a change in draw order](discoveries.md#-a-memory-address-can-reverse-two-draw-calls) with two sample pointers. [Question 52](mysteries.md#patapon-1) asks whether a scene reload can change which effect appears in front.

### Rhythm clock

The sources above do not describe how the game handles several half beats in one update. Our [clock test](discoveries.md#-the-clock-counts-at-most-one-half-beat-per-update) uses the European executable and synthetic intervals. Whether the delay can affect a player's timing remains [question 30](mysteries.md#patapon-1).

In our European clock test, the [beat pulse](discoveries.md#-the-beat-pulse-can-turn-a-3-into-a-4) gave the highest internal grade even with time left over on the clock. The sources above do not tie that grade to player feedback. [Question 38](mysteries.md#patapon-1) asks whether a drum hit can keep the higher grade.

### Mission scripts

The PAC and Lua work listed under Script engine identifies two ways the game runs scripts. The [layout query test](discoveries.md#-a-layout-query-can-leave-two-old-values-in-place) comes from the European command table and the handler itself. We have no mission trace showing what a script does with the two values after a failed lookup. See [question 40](mysteries.md#patapon-1).

The [missing ID test](discoveries.md#-a-missing-object-can-leave-a-mission-flag-set) comes from the European `gimmickGetStatus` handler and a synthetic object list. The sources listed here do not tell us whether a mission ever reads the previous answer. See [question 57](mysteries.md#patapon-1).

In a separate test, [a repeated request delayed a pending event](discoveries.md#-a-second-request-can-delay-a-pending-event) by one update. The evidence comes from the European executable. We have yet to trace a request to a mission or identify which scripting system, if any, sends it.

The [keyword replacement test](discoveries.md#-adding-the-same-keyword-twice-replaces-both-texts) uses four calls to `keywordstringAdd` in the European code. The sources here do not tell us how a reader uses the braces. See [question 50](mysteries.md#patapon-1).

### Positioning

In an [animation test](discoveries.md#-an-animation-can-advance-when-the-game-skips-its-draw-call) on the European code, a zero high byte stopped the draw call while the frame counter advanced. [Question 62](mysteries.md#patapon-1) asks whether a screen uses that combination during play.

The [two positions for code 3](discoveries.md#-code-3-can-put-a-point-halfway-down-the-left-edge) come from a test of the European executable with synthetic coordinates. The sources listed here do not identify what the two routines position. [Question 42](mysteries.md#patapon-1) follows the points to the next calls.

The [delay between full size and placement](discoveries.md#-a-rectangle-can-reach-full-size-before-the-game-places-its-contents) comes from tracing the timer and drawing calls with sample data. [Question 43](mysteries.md#patapon-1) asks whether that sequence occurs during play. None of the sources here identifies the screen.

The [timing of the first two items](discoveries.md#-two-short-updates-can-delay-the-first-two-items) comes from a test of the European code with three sample entries. The sources here give no timings for that list. [Question 44](mysteries.md#patapon-1) asks where to check it in play.

The two [checks on a number and its shadow](discoveries.md#-a-number-and-its-shadow-can-pass-the-screen-check-separately) come from the European formatter and its caller. The sources here give no example of that number reaching an edge in play. [Question 46](mysteries.md#patapon-1) asks where to look.

The [group bar and count](discoveries.md#-two-groups-can-have-the-same-bar-and-different-counts) come from tracing the European executable with sample groups. The sources here do not identify the two values per member as health. [Question 47](mysteries.md#patapon-1) suggests checking them during combat.

The [extra update before eight slots start](discoveries.md#-reversing-the-same-steps-can-delay-eight-slots) comes from tracing the timer and the draw routine in UCES-00995. The test uses synthetic timings. We have no player report here that identifies the screen or confirms a visible delay. [Question 48](mysteries.md#patapon-1) describes what to record.

The [eight strips of a screen copy](discoveries.md#-a-transition-keeps-drawing-while-it-waits-for-a-screen-copy) come from tracing UCES-00995 with simulated display errors. None of the sources here report seeing an old image during that transition. [Question 49](mysteries.md#patapon-1) asks how to check this on a PSP.

The [fire point test](discoveries.md#-the-closest-fire-point-can-lose-the-draw) used three positions and controlled random values in the European code. [Question 60](mysteries.md#patapon-1) asks whether the point chosen in a mission matches the first visible flame.

### Reactions

The [first active slot](discoveries.md#-the-first-active-slot-decides-which-reaction-the-game-requests) determined the reaction request in a trace of UCES-00995 with sample inputs. None of the reports listed here identify reactions 4 and 8 or show both slots active at once. [Question 54](mysteries.md#patapon-1) describes what to look for in a mission.

### Memory

The European code can [reserve space from either end of one pool](discoveries.md#-two-handles-share-one-pool-of-memory). [Question 61](mysteries.md#patapon-1) asks which requests use each end during a mission load.

### Disc access

The sources above give no timing for a missing or slow disc. The [European drive code](discoveries.md#-a-one-second-disc-wait-can-repeat) can repeat a one-second wait. [Question 39](mysteries.md#patapon-1) asks whether the player can still interact with the game during that wait.

The [loading controller](discoveries.md#-two-loading-steps-can-finish-in-one-update) can pass through two steps in one update when its pending list is empty. We have no timing for the corresponding screen change. [Question 59](mysteries.md#patapon-1) asks which callback runs during play.

### Saving

The reports above do not distinguish a change in the starting timestamp from a change in the save count. Both led to [the same message ID](discoveries.md#-two-different-save-checks-lead-to-the-same-prompt) when we traced the European game with synthetic save headers. [Question 53](mysteries.md#patapon-1) asks what the player sees.

### Play time

The Patapon 1 reports collected above do not give a maximum play time. Our [check of the European save description](discoveries.md#-the-save-description-tops-out-at-9999-hours-59-minutes-and-59-seconds) comes from the executable. A player report with the saved tick count before and after a reload would help settle [question 25](mysteries.md#patapon-1).

We also found that the [credits advance the save clock](discoveries.md#-the-credits-count-toward-play-time). The reports above do not say how much of that time a player keeps after reloading. We track this separately in [question 35](mysteries.md#patapon-1).

The [tip timer and save clock](discoveries.md#-a-loading-tip-can-skip-a-play-time-update) diverged on the update that accepted a button press in our test of the European code. We found no timing measurements for that screen in the reports above. [Question 56](mysteries.md#patapon-1) asks what happens when the player already has a button down.

## Patapon 2

| Topic | Known | Status | Source |
|---|---|---|---|
| Release | JP 2008-11-27 (Don Chaka), EU 2009-03-06, AU 2009-03-13, US 2009-05-05 | official | [TCRF Patapon 2](https://tcrf.net/Patapon_2) |
| Debug menu code | In Patapolis, Up Up Down Down Left Right Left Right L R plays a sound; Square opens the menu in Patapolis, Square + L in a mission | observed | TCRF Patapon 2 (citing Patapedia), [Patapedia "Debug Mode"](https://patapon.fandom.com/wiki/Debug_Mode) |
| Only in Europe | The code works only on the European release | observed | TCRF Patapon 2, Patapedia |
| One byte | A cheat writes 0x10 instead of 0x50 at 0x0053AA13 (EU) to unlock it | data | efonte/patapon-re CWCheats "Debug Mode Unlocker [P2] [EUR]" |
| Patapolis menu | MISSION (any mission or boss, mission flags), ADD (items, units, miracles, ka-ching), SAMPLE (minigames, tips, rename), SET SIMPLE DEBUG (adds ENABLE BOSS DEBUG), DEBUG MENU LOCK | observed | TCRF Patapon 2 |
| Mission menu | FORCE END, CHANGE WEATHER A (SHINY, RAINY, STORMY 0 to 2, STORM), CHANGE WEATHER B (FOG or SAND 0 to 3, CATACLYSMIC = all at once), START MIRACLE, ENABLE ALL SOUND COMMAND | observed | TCRF Patapon 2 |
| Mission names | In the debug list, missions show as asterisks and punctuation inside 『』; unvisited map places are named `UK___NO_DATA` | observed | Patapedia "Debug Mode" |
| Six unused eggs | Six extra Patagate eggs exist with no enemies, each giving a random, invisible item; reachable only through the debug menu. TCRF asks for them to be described | observed | [Patapedia "Glitches and Easter Eggs"](https://patapon.fandom.com/wiki/Glitches_and_Easter_Eggs), TCRF Patapon 2 to-do |
| SP_NO DATA | Ton Kampon's minigame in Spanish with a level 5 ore says "SP_NO DATA": a missing Spanish string | observed | Patapedia "Glitches and Easter Eggs" |
| Tochira Beach symbols | The PonPata song at the very start of Tochira Beach shows symbols floating in the air, unexplained | observed | Patapedia "Glitches and Easter Eggs" |
| Other glitches | Kon Kinpon floats beside Rumble Thump after many mistakes; Manboth attacks while frozen or retreats instead of Freeze Roar; Don Chaka in three beats; Gong floats when his tower falls; Majidonga breathes fire with a closed mouth; rarely passing Ormen Karmen | observed | Patapedia "Glitches and Easter Eggs" |
| Scripts | PAC bytecode and Lua (72 to 73 named Lua functions), BND bundles, param files | data | efonte/patapon-re, idrgn/PBundle, idrgn/PPEditor |

## Patapon 3

| Topic | Known | Status | Source |
|---|---|---|---|
| Internal name | Some files call it Labo3; Labo and Labo2 also appear, since Patapon 1 and 2 content is inside | data | [TCRF Patapon 3](https://tcrf.net/Patapon_3) |
| Debug menu | A large, mostly working debug menu (commands can autoplay) reachable only by a cheat; no known retail way to open it | data | TCRF Patapon 3, Patapedia "Debug Mode" |
| Unused console logs | A flag (EU 0x0057C358) turns on console logging left in the game | data | efonte/patapon-re CWCheats "Enable Logs [P3] [EUR]" |
| Security hash check | A cheat disables a "security hash check" (EU) | data | efonte/patapon-re CWCheats |
| Encrypted data | Data files such as `DATAMS.BND` are Camellia-encrypted | data | efonte/patapon-re Tools/patapon3-enc |
| Unused cutscenes | IDs 288 to 320 can be played through mission data: a hopping Uberhero and Ragewolf scene that never ends (softlock), "Uberhero's Dream" (ID 292, the hero tortured by the archfiends, probably cut for the age rating), placeholder scenes in the Field of Angry Giants and the Dark Hero hideout | data | TCRF Patapon 3 |
| Unused menus | A Set Skills menu with slots that shows stat changes | data | TCRF Patapon 3 |
| Unused missions | Training missions (status effects, charge attack/defend, summoning, cumulative), two "FOR ADJUSTMENT", DLC missions (Garuru, Cosmo Serpents, Hell Gate Vs, DLC Mission 0020) | data | TCRF Patapon 3 |
| Unused music | Alternate title theme, `test_level3_01_edit`, `ptpat_summon_`, VS draw, dungeon clear, Patapon 2 intro, Patapon 1 theme, early god themes | data | TCRF Patapon 3 |
| Unused classes | DUMMY, Hatapon, Dekapon, Megapon, Mahopon, Chakapon: selecting one makes the unit invisible (no equipment or look data); deleted Toripon and Uberhero forms | data | TCRF Patapon 3 |
| Moegami sutra | An unused sutra: in a quest it shows blank, plays the Yarigami theme and whitens the sutra icons | data | TCRF Patapon 3 (citing RaonDarkLord) |
| Developer names | Naming the Uberhero after certain developers gives special hairstyles | data | TCRF Patapon 3 |
| Leftovers | Every item of Patapon 1 and 2 is still present, mostly unused | data | TCRF Patapon 3 |
| Code overlays | Every Patapon 3 code overlay puts constructors after its data | data | Pataport README |

## Earlier projects

- efonte/patapon-re (MIT): CWCheats for the three games, file lists, PAC dumps, `ppsspp_p1_*_lua*.sym` symbol maps and `Tools/patapon3-enc`, cited in the tables above.
- Nemoumbra/PacDecompiler: cited for the PAC bytecode of Patapon 1.
- idrgn/PBundle and idrgn/PPEditor: cited for the scripts, BND bundles and param files of Patapon 2.
- wizardengineer/psprecomp: a static recompiler; its README is cited for the US `BOOT.BIN` of Patapon 1.
- Pataport: its README is cited for the Patapon 3 code overlays.

## Sources

- TCRF pages read through the Wayback Machine: [Patapon](https://tcrf.net/Patapon) (snapshot 2026-10-02), [Patapon 2](https://tcrf.net/Patapon_2) (2026-09-26), [Patapon 3](https://tcrf.net/Patapon_3) (2025-09-28), [Patapon/Items](https://tcrf.net/Patapon/Items) (2025-01-30).
- Patapedia (patapon.fandom.com) pages [Debug Mode](https://patapon.fandom.com/wiki/Debug_Mode), [Patapon Debug](https://patapon.fandom.com/wiki/Patapon_Debug), "Masks and Eggs" and [Glitches and Easter Eggs](https://patapon.fandom.com/wiki/Glitches_and_Easter_Eggs), read 2026-11-17.
- The earlier projects above, as cited in each row.
