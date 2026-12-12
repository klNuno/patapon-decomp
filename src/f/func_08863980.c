#include "common.h"

typedef struct {
    u8 pad_00[0x30];
    s32 unk_30;
    u8 pad_34[0x134];
} Entry;

typedef struct {
    u8 pad_00[0x3D];
    u8 activated;
    u8 pad_3E[0x9E];
    Entry *unk_DC;
    u8 pad_E0[0x49A68];
    s32 unk_49B48;
} State;

extern char D_089F8AC0[];

s32 sceUmdCheckMedium(void);
s32 sceUmdWaitDriveStatCB(s32, u32);
s32 sceUmdActivate(s32, const char *);

static inline u8 needsActivation(State *self) {
    s32 idx = self->unk_49B48;
    u32 off;

    if (idx < 0) {
        return 0;
    }
    off = (u32)idx * sizeof(Entry);
    if (((Entry *)((u8 *)self->unk_DC + off))->unk_30 == 1) {
        return 1;
    }
    return 0;
}

s32 func_08863980(State *self) {
    s32 ret = 1;
    s32 retry;

    if (self->activated != 0) {
        return 0;
    }
    if (needsActivation(self)) {
        retry = 0;
        do {
            s32 status;
            if (sceUmdCheckMedium() == 0) {
                while (sceUmdWaitDriveStatCB(2, 1000000) != 0) {
                }
            }
            ret = sceUmdActivate(1, D_089F8AC0);
            if (ret < 0) {
                return ret;
            }
            do {
                status = sceUmdWaitDriveStatCB(0x20, 1000000);
            } while (status != 0);
            /* The original tests status again even after a successful wait. */
            if (status != 0) {
                retry = 1;
            }
        } while (retry != 0);
        self->activated = 1;
    }
    return ret;
}
