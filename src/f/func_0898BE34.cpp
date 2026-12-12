#include "common.h"

extern "C" {
struct UnkObj {
    u8 pad_00[0x64];
    s32 unk_64[2];
};
struct Unk20C {
    u8 unk_00[0x204];
    UnkObj **unk_204;
    u32 unk_208;
};
struct Unk19CE0 {
    u8 pad_00[0x19CE0];
    struct {
        s8 unk_00;
        u8 pad_01[3];
    } unk_19CE0[1];
};
struct Unk1498 {
    u8 pad_00[0x1498];
    Unk19CE0 *unk_1498;
};
struct Unk42820 {
    u8 pad_00[0x42820];
    Unk1498 *unk_42820;
};

extern void *D_08AD1E28[];
u32 func_0898C4A4(s32, const s32 *, u32);

static inline Unk42820 *getRoot() {
    Unk42820 *temp = (Unk42820 *)D_08AD1E28[0];
    return temp != NULL ? temp : NULL;
}

static inline const s32 &minimum(const s32 &arg0, const s32 &arg1) {
    return arg0 < arg1 ? arg0 : arg1;
}

static inline void clear(Unk20C &arg0, UnkObj **p, u32 n, UnkObj **temp) {
    if (p != temp + n) {
        u32 &count = arg0.unk_208;
        do {
            ++p;
        } while (p != temp + count);
    }
    arg0.unk_208 = 0;
}

UnkObj *func_0898BE34(void *arg0, Unk20C *arg1, u32 *arg2, s32 arg3) {
    s32 lowest;
    s32 value;
    struct { UnkObj ***volatile base; Unk20C vec; } scratch;
    UnkObj **temp_cur;
    UnkObj **temp_end;
    Unk19CE0 *temp_data;
    u32 *temp_n;

    if (*arg2 >= 2U) {
        return *arg1->unk_204;
    }

    temp_data = getRoot()->unk_42820->unk_1498;
    lowest = 0x7FFFFFFF;
    scratch.base = &arg1->unk_204;
    temp_cur = arg1->unk_204;
    temp_n = &arg1->unk_208;
    u8 *table = (u8 *)temp_data->unk_19CE0;
    temp_end = temp_cur + *temp_n;
    if (temp_cur != temp_end) {
        do {
            value = (*temp_cur)->unk_64[*arg2];
            if (arg3 < value) {
                s8 *temp = (s8 *)(table + value * 4 + 4);
                if (func_0898C4A4(value, (*temp_cur)->unk_64, *arg2) < (u32)*temp) {
                    lowest = minimum(value, lowest);
                }
            }
            ++temp_cur;
        } while (temp_cur != temp_end);
    }
    if (lowest == 0x7FFFFFFF) {
        return NULL;
    }
    *(UnkObj **volatile *)&scratch.vec.unk_204 = (UnkObj **)&scratch.vec.unk_00[(u32)scratch.vec.unk_00 & 3];
    UnkObj ***temp_ref = scratch.base;
    scratch.vec.unk_208 = 0;
    u32 n = *(volatile u32 *)temp_n;
    UnkObj **temp_base = *temp_ref;
    UnkObj **p = *(UnkObj **volatile *)&arg1->unk_204;
    UnkObj **end = temp_base + n;
    if (p != end) {
        do {
            UnkObj *temp = *p;
            if (*(volatile s32 *)&lowest == temp->unk_64[*arg2]) {
                UnkObj **out = &scratch.vec.unk_204[scratch.vec.unk_208];
                if (out != NULL) {
                    *out = temp;
                }
                ++scratch.vec.unk_208;
            }
            ++p;
        } while (p != end);
    }
    ++*(volatile u32 *)arg2;
    UnkObj *result = func_0898BE34(arg0, &scratch.vec, arg2, -1);
    if (result == NULL) {
        UnkObj **p = *(UnkObj **volatile *)&scratch.vec.unk_204;
        u32 n = *(volatile u32 *)&scratch.vec.unk_208;
        UnkObj **base = *(UnkObj **volatile *)&scratch.vec.unk_204;
        result = *p;
        clear(scratch.vec, p, n, base);
        return result;
    }
    u32 count = *(volatile u32 *)&scratch.vec.unk_208;
    UnkObj **base = *(UnkObj **volatile *)&scratch.vec.unk_204;
    UnkObj **p0 = *(UnkObj **volatile *)&scratch.vec.unk_204;
    clear(scratch.vec, p0, count, base);
    return result;
}
}
