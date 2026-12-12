#include "common.h"

#pragma divbyzerocheck on

typedef struct {
    u8 pad_00[8];
    u32 ticks;
    u32 phase;
    u32 bars;
    u32 halfBeats;
    u8 pad_18[4];
    f32 scale;
    u8 unk_20;
    u8 pad_21[0xB];
    u8 unk_2C;
    u8 barPulse;
    u8 beatPulse;
    u8 nextHalfBeat;
    u8 halfBeatPulse;
    u8 unk_31;
    u8 unk_32;
    u8 pad_33[1];
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
} Clock;

u32 func_0887AFCC(void *);
s32 func_0887AEC0(void *);

static inline u32 stepsUntil(u32 distance, u32 step) {
    return (distance - 1 + step) / step;
}

void func_0887AA78(Clock *arg0, u32 arg1) {
    u32 minimum, elapsed, position;
    u32 halfBeat, increment, projected, phase, quarterBeat, step, remaining, limit;

    if (arg0->unk_20 == 0) {
        halfBeat = func_0887AFCC(arg0) >> 1;
        minimum = halfBeat;
        increment = (u32)((f32)arg1 * arg0->scale);
        arg0->ticks += arg1;
        arg0->phase += increment;
        arg0->barPulse = 0;
        arg0->beatPulse = 0;
        arg0->halfBeatPulse = 0;
        arg0->nextHalfBeat = 0;
        arg0->unk_31 = 0;
        if (arg0->unk_2C != 0) {
            elapsed = arg0->phase;
            arg0->phase = *(elapsed < halfBeat ? &minimum : &elapsed);
            arg0->unk_2C = 0;
        }
        phase = arg0->phase;
        quarterBeat = halfBeat >> 1;
        projected = phase + increment;
        step = (u32)(160.0f * arg0->scale);
        remaining = phase < halfBeat ? halfBeat - phase : 0;
        limit = remaining + step;
        arg0->unk_32 = quarterBeat < limit;
        remaining = arg0->unk_32 ? remaining - quarterBeat : remaining;
        position = (u32)func_0887AEC0(arg0) * 2;
        position = arg0->halfBeats % position;
        arg0->unk_34 = stepsUntil(halfBeat * ((u32)func_0887AEC0(arg0) * 2 - position) - phase, step);
        arg0->unk_38 = stepsUntil(halfBeat * ((u8)!(arg0->halfBeats & 1) + 1) - phase, step);
        arg0->unk_3C = (limit - 1) / step;
        arg0->unk_40 = (remaining + step - 1) / step;
        if (projected >= halfBeat) {
            arg0->nextHalfBeat = 1;
        } else if (quarterBeat <= projected && projected < quarterBeat + increment) {
            arg0->unk_31 = 1;
        }
        /* Only one half beat is consumed per update. */
        if (phase >= halfBeat) {
            arg0->phase -= halfBeat;
            arg0->halfBeatPulse = 1;
            arg0->nextHalfBeat = 0;
            if (!(++arg0->halfBeats & 1)) {
                arg0->beatPulse = 1;
            }
            position = (u32)func_0887AEC0(arg0) * 2;
            if (arg0->halfBeats % position == 0) {
                ++arg0->bars;
                arg0->barPulse = 1;
            }
        }
    }
}
