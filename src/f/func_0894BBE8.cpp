#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x30];
    u32 unk_30;
} S0;

typedef struct {
    u8 pad_00[8];
    void *unk_08;
} S1;

typedef struct {
    u8 pad_00[4];
    s32 grade;
    u8 pad_08[8];
    s32 unk_10;
} S2;

typedef struct {
    f32 values[5];
} Thresholds;

extern const f32 D_08A04160[];
extern const f32 D_08A04168[];
extern const f32 D_08A04170[];
extern const f32 D_08A04174[];
S0 *func_08958DE0(void *);

void func_0894BBE8(S1 *arg0, f32 distance, S2 *arg2) {
    Thresholds v4, v3, v2, v1;
    Thresholds t;
    f32 closeness = 1.0f - distance;
    f32 squared = closeness * closeness;

    t.values[0] = D_08A04160[1];
    t.values[1] = D_08A04168[0];
    t.values[2] = D_08A04168[1];
    t.values[3] = D_08A04170[0];
    t.values[4] = D_08A04174[0];
    /* Each comparison in the original uses a separate copy of the table. */
    if (squared >= (v4 = t).values[4]) {
        arg2->grade = 4;
    } else if (squared >= (v3 = t).values[3]) {
        arg2->grade = 3;
    } else if (squared >= (v2 = t).values[2]) {
        arg2->grade = 2;
    } else if (squared >= (v1 = t).values[1]) {
        arg2->grade = 1;
    } else {
        arg2->grade = 0;
    }
    arg2->unk_10 = (s32)(closeness * (f32)func_08958DE0(arg0->unk_08)->unk_30);
}

}
