#include "common.h"

typedef struct {
    u8 pad_00[0x90];
    s32 unk_90;
    s32 unk_94;
    u8 pad_98[0x98];
    s32 unk_130;
    s32 unk_134;
    u8 pad_138[0x98];
    s32 unk_1D0;
    s32 unk_1D4;
    u8 pad_1D8[0x8];
    s32 unk_1E0;
    s32 unk_1E4;
    s32 unk_1E8;
    u8 unk_1EC[0x20];
    s32 unk_20C;
    s32 unk_210;
    u8 pad_214[0xC];
} E_0899D1F0;

typedef struct Obj_0899D1F0 {
    char *unk_00;
    u8 pad_04[0xC];
    E_0899D1F0 unk_10[3];
    s32 unk_670;
    u8 pad_674[0xC];
    u8 unk_680[0x90];
    u8 unk_710[0x40];
    f32 unk_750;
    u8 pad_754[0x4];
    s32 unk_758;
    s32 unk_75C;
    u8 unk_760[0x84];
    u8 *unk_7E4;
    s32 unk_7E8;
    u8 unk_7EC;
} Obj_0899D1F0;

void func_0880406C(void *, void *(*)(void *), void *(*)(void *, s16), s32, s32);
void func_0881F5C0(void *, s32, s32);
void func_08855354(void *);
void *func_08865EE0(void *);
void *func_0899D318(void *, s16);
void *func_0899D3C4(void *);

typedef struct {
    u8 pad[16];
    E_0899D1F0 entry;
} Slot_0899D1F0;

static inline E_0899D1F0 *entryAt(Obj_0899D1F0 *base, u32 offset) {
    return &((Slot_0899D1F0 *)((u8 *)base + offset))->entry;
}

Obj_0899D1F0 *func_0899D1F0(Obj_0899D1F0 *arg0, s32 *arg1, char *arg2) {
    u32 i, offset;
    struct {
        Obj_0899D1F0 *base;
    } cursor;

    arg0->unk_00 = arg2;
    func_0880406C(arg0->unk_10, func_0899D3C4, func_0899D318, sizeof(E_0899D1F0), 3);
    arg0->unk_670 = 0;
    func_08865EE0(arg0->unk_680);
    func_08855354(arg0->unk_710);
    arg0->unk_750 = 1.0f;
    arg0->unk_758 = 0;
    arg0->unk_75C = 0;
    arg0->unk_7E4 = (u8 *)(((u32)arg0->unk_760 & 3) + (u32)arg0 + 0x760);
    arg0->unk_7E8 = 0;
    arg0->unk_7EC = 0;

    for (i = 0; i < 3; i++) {
        offset = i * sizeof(E_0899D1F0);
        cursor.base = arg0;
        entryAt(cursor.base, offset)->unk_1E0 = 0;
        entryAt(cursor.base, offset)->unk_1E4 = 0;
        entryAt(cursor.base, offset)->unk_1E8 = 0;
        entryAt(cursor.base, offset)->unk_20C = 0;
        entryAt(cursor.base, offset)->unk_210 = 0;
        func_0881F5C0(entryAt(cursor.base, offset)->unk_1EC, 0, 0x20);
        if (arg1 != NULL) {
            entryAt(cursor.base, offset)->unk_20C = arg1[i];
        }
        entryAt(cursor.base, offset)->unk_90 = -1;
        entryAt(cursor.base, offset)->unk_94 = -1;
        entryAt(cursor.base, offset)->unk_130 = -1;
        entryAt(cursor.base, offset)->unk_134 = -1;
        entryAt(cursor.base, offset)->unk_1D0 = -1;
        entryAt(cursor.base, offset)->unk_1D4 = -1;
    }
    return arg0;
}
