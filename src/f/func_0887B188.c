#include "common.h"

typedef struct {
    u8 pad_00[0xC];
    s32 phase;
    u8 pad_10[4];
    u32 halfBeats;
    u8 pad_18[0x16];
    u8 beatPulse;
} BeatClock;

extern s32 D_089F96E0[];
extern f32 D_089F96EC[];
extern f32 D_089F96F0[];
extern f32 D_089F96F4[];
extern f32 D_089F96F8[];

f32 func_0887B188(void *arg0, u8 *outFirstHalf) {
    BeatClock *clock = (BeatClock *)arg0;
    s32 firstHalf;
    f32 distance;
    f32 phase = (f32)(u32)*(D_089F96E0[0] < clock->phase ? &clock->phase : D_089F96E0);

    distance = 0.0f;
    if (clock->halfBeats & 1) {
        f32 a = phase / 9830400.0f;
        distance = 1.0f - *(D_089F96EC[0] < a ? D_089F96EC : &a);
        firstHalf = 0;
    } else {
        f32 b = phase / 9830400.0f;
        distance = *(D_089F96F0[0] < b ? D_089F96F0 : &b);
        firstHalf = 1;
    }
    if (outFirstHalf != NULL) {
        *outFirstHalf = (u8)firstHalf;
    }
    if (clock->beatPulse) {
        return 0.0f;
    }
    distance = *(D_089F96F4[0] < distance ? D_089F96F4 : &distance);
    distance = *(distance < D_089F96F8[0] ? D_089F96F8 : &distance);
    return distance;
}
