# Discoveries

Findings read from the code of Patapon (Europe, UCES-00995), compared with the US trial (UCUS-98721) where it helps. Each finding names the functions or data it comes from; captures are from an emulator, in `img/game/`. Open questions waiting for an answer: [mysteries.md](mysteries.md).

## A test-scene menu in every build

The trial and retail executables register twelve developer test scenes: Sound Test, Flash Test, Rhythm Test, Atrac Test, Labo Font Test, Browser Test, Window Test, SoundMessage Test, Bezier Test, PlaySe Test, MoviePlayer Test, Model Test. `func_0886C018` adds each one with a pair of functions (a name getter such as `func_0886D32C` for "Sound Test", and a factory) through `func_0886ECC8`. It sits in slot 10 of the vtable D_08A44EC4, the vtable of the object that `func_089B4814` builds at boot (constructor `func_0886AD10`). The loading groups next to it include `LoadingGroup_Test`. Still open: what calls that vtable slot, and whether retail can reach it (question 1).
