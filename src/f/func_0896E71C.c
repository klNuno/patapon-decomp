#include "common.h"

typedef struct {
    u8 pad_00[0xBD];
    u8 unk_BD;
} U;

typedef struct {
    u8 pad_00[4];
    U *unk_04;
} T;

typedef struct {
    u8 pad_00[4];
    char *unk_04;
} S;

s32 func_0884EBA0(char *, s32);
s32 func_0884EBB0(char *, s32);
void *func_08852FFC(void *);
s32 func_08853004(char *);
s32 func_0896EE78(S *);
s32 func_0896EED0(S *);
s32 func_0896EF28(S *);

s32 func_0896E71C(S *arg0, s32 arg1) {
    T *t;
    char *h;
    s32 *value;
    s32 number;
    s32 key;

    t = func_08852FFC(arg0->unk_04);
    h = (char *)func_08853004(arg0->unk_04);
    if (*(f32 *)func_0884EBB0(h, 33) < 4.0f) {
        return 0;
    }
    if (*(f32 *)func_0884EBB0(h, 33) >= 5.0f) {
        return 0;
    }
    if (*(f32 *)func_0884EBB0(h, 31) <= 0.0f) {
        return 0;
    }
    if (arg1) {
        switch (*(s32 *)func_0884EBA0(h, 36)) {
        case 1:
            return 1;
        case 2:
            return 1;
        case 3:
            return 1;
        default:
            return 0;
        }
    }
    switch (*(s32 *)func_0884EBA0(h, 36)) {
    case 1:
        if (((t->unk_04->unk_BD >> 6) & 1) == 0) {
            value = (s32 *)func_0884EBA0(h, 34);
            number = func_0896EF28(arg0);
            key = *value;
            return number != key;
        }
        return 1;
    case 2:
        if (((t->unk_04->unk_BD >> 6) & 1) == 0) {
            if (func_0896EF28(arg0) == *(s32 *)func_0884EBA0(h, 34)) {
                return 0;
            }
            value = (s32 *)func_0884EBA0(h, 34);
            number = func_0896EED0(arg0);
            key = *value;
            return number != key;
        }
        if (func_0896EF28(arg0) > 0) {
            return 0;
        }
        if (func_0896EED0(arg0) > 0) {
            return 0;
        }
        return 1;
    case 3:
        if (((t->unk_04->unk_BD >> 6) & 1) == 0) {
            if (func_0896EF28(arg0) == *(s32 *)func_0884EBA0(h, 34)) {
                return 0;
            }
            value = (s32 *)func_0884EBA0(h, 34);
            number = func_0896EE78(arg0);
            key = *value;
            return number != key;
        }
        if (func_0896EF28(arg0) > 0) {
            return 0;
        }
        if (func_0896EE78(arg0) > 0) {
            return 0;
        }
        return 1;
    case 5:
        if (((t->unk_04->unk_BD >> 6) & 1) == 0) {
            return 1;
        }
        break;
    }
    return 0;
}
