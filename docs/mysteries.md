# Open questions

Of the 50 open questions, 36 concern Patapon 1 (1 to 9 and 24 to 50), 6 concern Patapon 2 (10 to 15) and 8 concern Patapon 3 (16 to 23). Questions 1, 6 and 24 through 50 have leads. A box is checked once the code has answered it, and each answer links to an entry in [discoveries.md](discoveries.md) that cites its function and address. This project builds only Patapon 1 (UCES-00995) so far, so questions 10 to 23 wait for the executables of Patapon 2 and 3. What the community already believes, with sources: [community-knowledge.md](community-knowledge.md). The project itself: the [README](../README.md).

## Patapon 1

- [ ] 1. The debug menu exists in every version, demos included, but nothing reaches it: is there a dead check (a button sequence, a build flag, a save flag) that once opened it, and does the code still hold both the English and Japanese menus? Lead: every build registers twelve test scenes from a vtable slot whose caller is not found yet ([the test scenes](discoveries.md#-twelve-developer-test-scenes-in-every-build)).
- [ ] 2. Is the mining minigame really gone from the executable, as TCRF says, or does a code path still load `cln325`?
- [ ] 3. The "retry" texture beside "Mission Completed" and "Mission Failed": does any code index that part of the sheet, or was retry cut before code existed?
- [ ] 4. Why does Meden's rescue-mission line never play: no trigger, a wrong sound id, or a removed event?
- [ ] 5. What were the unused Zigoton sounds for? A sound id table in the code may still name the events that would play them.
- [ ] 6. The class callouts ("Patapon!", "Yaripon!") on mission pick: is there a disabled call at the squad selection? The [deployment check](discoveries.md#-your-army-can-be-ready-with-an-empty-slot) leads to a call at `0x089954DC` with ID `0x210004`. Identify that ID and check whether any call depends on the selected class.
- [ ] 7. Which textures hide inside other textures: which parts of each sheet does the code never reference in its sprite tables?
- [ ] 8. Leaf counts as a tier 5 stone, a tier the game has no use for: a wrong table entry, or a leftover of a five-tier design?
- [ ] 9. The Japanese tutorial video before the title: removed by a region check in one shared executable, or a different executable per region?
- [ ] 24. Which events, if any, reach entries 350 to 364 of the Japanese colony bank on the European disc? Do they correspond to the unused voices of Ramuja, Capeta and Geito? The counts are in [the nine retail banks](discoveries.md#-the-european-disc-still-carries-the-colony-messages).
- [ ] 25. If the clock passes 10,000 hours, how many ticks does the game recover after saving and loading? The [save description and script command](discoveries.md#-the-save-description-tops-out-at-9999-hours-59-minutes-and-59-seconds) both cap their answers. Compare the 64-bit field at `+0x321C8` just before saving with the field after loading, before the next update.
- [ ] 26. Which mission outcomes [restore the battle snapshot](discoveries.md#-each-cap-marks-one-patapon-for-recovery) in modes 2 and 3? Trace the writes to `battle + 0x260` and compare the roster after cap recovery with the roster after saving and loading.
- [ ] 27. Which events [reset the colony roster to three members](discoveries.md#-clearing-the-colony-roster-leaves-three-patapons)? Do any of them display the colony messages? Check whether any script calls `getColonyBattleUnitCount` between `clearColonyBattleUnit` and the next formation update at `0x0896B980`. Which type names does `0x0896AA80` supply at that point?
- [ ] 28. Can the player equip a fourth copy of either starting item after [a reset leaves three members](discoveries.md#-clearing-the-roster-keeps-the-higher-equipment-counts)? Look for a script that adds the starting type before clearing the roster. Compare the equipment menu with the bytes at `save + 0x19E28` and `save + 0x19F68` before and after a reload.
- [ ] 29. What appears on the last row of [Window Test](discoveries.md#-window-test-checks-alignment-when-stepping-back-through-colors) when its color index drops below zero? If the scene is reachable, select centered text and step back from the first color. Trace the value at `+0x1F84` into the drawing function at `0x088D3FEC`.
- [ ] 30. Can a mission ever pass a whole beat in one call to the [rhythm clock](discoveries.md#-the-clock-counts-at-most-one-half-beat-per-update)? Log the tick count passed at `0x08956594` and the scale at `+0x1C`. Compare the beat flag at `+0x2E` with the timing of the next accepted drum hit.
- [ ] 31. Can a mission award more than 32 items, and which of them appear on screen? Compare the [pickup list](discoveries.md#-the-pickup-list-stops-at-32-items) at `0x0891FE28` with the quantities passed to the inventory at `0x0891C0E4`. Check caps separately with `getPickupCapCount`.
- [ ] 32. Does any mission send [a subtraction](discoveries.md#-subtracting-an-item-can-raise-the-stock-count) from `itemSub` to the inventory in mode 1? Trace the negative quantity from `0x088AC058` to `0x0891C100` and compare the affected count before and after a reload.
- [ ] 33. Can the equipment menu show [100 copies of an item](discoveries.md#-two-commands-named-itemsub-can-change-stock-in-opposite-directions)? Starting with 99, watch which `itemSub` runs and compare the byte at `save + 0x19E28` for item 81 with the result of `itemGetBelongNum` and the number on screen. Check again after one more pickup.
- [ ] 34. Does the European game ever try to play [`promotion_uk.pmf`](discoveries.md#-only-one-movie-has-five-language-versions)? Watch for slot 3 of the list built at `0x088C561C`, then check whether the sender called at `0x0895DDC0` passes the path to the movie player. Does the save prompt at `0x089D6068` appear if the file is missing?
- [ ] 35. How much [time from the credits](discoveries.md#-the-credits-count-toward-play-time) survives the next save and reload? Compare the 64-bit counter at `+0x321C8` before the credits, on exit from `0x0893CDA4` and after reloading. Record the tick increments between the credits and the save separately.
- [ ] 36. If the [Browser Test](discoveries.md#-browser-test-asks-the-psp-for-8-mib) cannot start, can the player return to the test list? Keep networking disabled, simulate a module load failure at `0x089A9EA0` and watch whether the scene manager exits while `0x089A8E74` keeps returning `0x10000`.
- [ ] 37. Can a script or formation change put the same item on one Patapon twice? The [equipment list](discoveries.md#-equipment-availability-counts-each-patapon-once) allows only one slot per item. Watch the names at `+0x1FC`, `+0x41C` and `+0x63C` when the game sets up a member. If two match, compare the spare count on screen with the branch at `0x0899D8F0`.
- [ ] 38. Can a drum hit use the [beat pulse](discoveries.md#-the-beat-pulse-can-turn-a-3-into-a-4) to score a 4 that it would otherwise miss? Record the clock phase and pulse when the game calls `0x0887B188` from `0x088797A4`. Compare the grade at record offset `+0x04` on entry to the dispatcher at `0x088A3BA0` with the feedback the player gets.
- [ ] 39. What does the player see while the game [waits for the disc](discoveries.md#-a-one-second-disc-wait-can-repeat)? On a test system, simulate a delayed drive response at `0x08863A50` and watch whether the current scene still draws frames and responds to input.
- [ ] 40. Can a mission reuse [old layout values](discoveries.md#-a-layout-query-can-leave-two-old-values-in-place) after a group disappears? Trace `getLivingLayoutInfo` at `0x088E7E0C` across the last member's departure. If both flags clear, watch whether the script reads slots 4 and 5 before writing them again, and record any visible change.
- [ ] 41. Which mission uses [the delayed event](discoveries.md#-a-second-request-can-delay-a-pending-event)? Look for a 2 at offset `+0x10` in the records read by `0x088D2DCC`. Watch requests at `0x088D2B50` and count updates at `0x088D1B24` between them. Can a repeat delay a visible event, and how often does the object update?
- [ ] 42. What uses [the two positions for code 3](discoveries.md#-code-3-can-put-a-point-halfway-down-the-left-edge)? Trace the points passed to the virtual calls at `0x088D4834` and `0x0891ECEC` when the caller reads code 3. Does either point reach the screen?
- [ ] 43. Which screen uses [the growing rectangle](discoveries.md#-a-rectangle-can-reach-full-size-before-the-game-places-its-contents)? Watch the object at `+0x28C60` during play. Does the timer ever hit its duration exactly with `+0x734` clear, and does a draw fall between that update and the next one?
- [ ] 44. Which screen uses [the list that draws items in stages](discoveries.md#-two-short-updates-can-delay-the-first-two-items)? Watch `0x088D46E0` and `0x088F2794`. Can the first step passed to the list cover several item delays during play?
- [ ] 45. Can a player reach [Labo Font Test](discoveries.md#-labo-font-test-checks-one-byte-and-skips-two) and see the 256th letter? Compare a plain sample with the same letters in 16-bit pairs after `FF FE`. Check the buffer at `0x088AE418` and the preview separately.
- [ ] 46. Which screen uses [the number with two color passes](discoveries.md#-a-number-and-its-shadow-can-pass-the-screen-check-separately)? Watch the position at `0x08934B9C`. Does either pass ever disappear on its own in play?
- [ ] 47. Does the [bar beside the group count](discoveries.md#-two-groups-can-have-the-same-bar-and-different-counts) show squad health? Watch the two words behind member offset `+0x114` when a Patapon takes damage. Can you see any of the bar when the count reaches zero?
- [ ] 48. Which screen uses the [panel with eight slots](discoveries.md#-reversing-the-same-steps-can-delay-eight-slots)? Log the tick counts at `0x08981EF4` and watch for a draw between the timer stopping and the mode changing to 2. Can the rounding difference leave the panel waiting for a visible frame?
- [ ] 49. Which colony views correspond to modes 0, 1 and 2? When the game draws [the snapshot in eight strips](discoveries.md#-a-transition-keeps-drawing-while-it-waits-for-a-screen-copy), watch the return value at `0x0893A030` on a PSP. Does a failed request ever leave an earlier image on screen?
- [ ] 50. Where does the game display [the two texts for a keyword](discoveries.md#-adding-the-same-keyword-twice-replaces-both-texts)? Trace reads of the two fields after a script repeats an ID. Are the braces visible or does the game interpret them?

## Patapon 2

- [ ] 10. Why does the debug code (Up Up Down Down Left Right Left Right L R) work only in the European release? One byte (0x50 vs 0x10) sets it in EU memory: what writes that byte, and does the code differ per region or only the default?
- [ ] 11. The six unused Patagate eggs: which ids, which missions do they point to, why no enemies, and which "random, invisible" item do they give?
- [ ] 12. What are the floating symbols at the start of Tochira Beach under the PonPata song?
- [ ] 13. "SP_NO DATA" in Ton Kampon's minigame: which string ids are missing in Spanish, and are other languages missing others?
- [ ] 14. Manboth attacking while frozen and retreating instead of Freeze Roar: a state machine order bug?
- [ ] 15. How do the debug mission names in 『』 come out as asterisks: a font or encoding gap, or names never written?

## Patapon 3

- [ ] 16. Retail has no known way to open the debug menu: is there a dead input check, as in Patapon 2?
- [ ] 17. What do the unused console logs print once enabled, and where does the flag that gates them come from?
- [ ] 18. What does the "security hash check" protect (saves, DLC, data files), and what happens when it fails?
- [ ] 19. Where are the Camellia key and the decryption of `DATAMS.BND`, and is the key the same in every region?
- [ ] 20. Why does the hopping cutscene never end: no end event, or a wait on a flag nothing sets?
- [ ] 21. Which developer names give special hairstyles: the full list from the code, and is the comparison exact or by prefix?
- [ ] 22. The invisible unused classes (DUMMY, Hatapon, Dekapon, Megapon, Mahopon, Chakapon): imported tables from Patapon 1 and 2 only, or code paths left for them?
- [ ] 23. How much of Patapon 1 and 2 code, not only data ("Labo", "Labo2"), still ships inside Patapon 3?
