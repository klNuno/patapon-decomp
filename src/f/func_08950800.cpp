#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x20];
} A_08950800;

struct V_08950800 {
    u8 unk_00[0xC];
    s32 *unk_0C;
    u32 unk_10;

    void init(s32 *p) {
        s32 **dp;
        dp = &unk_0C;
        u32 end = unk_10 << 2;
        s32 *start = *(s32 *volatile *)&unk_0C;
        end = (u32)start + (u32)end;
        if ((u32)p != end) {
            do {
                if (p != NULL) {
                    *p = 0;
                }
                p++;
            } while (p != *dp + unk_10);
        }
    }

    void clear() {
        s32 *p = unk_0C;
        s32 **dp = &unk_0C;
        if ((u32)p != (u32)(p + unk_10)) {
            do {
                p++;
            } while (p != *dp + unk_10);
        }
        unk_10 = 0;
    }

    void dtor(s32 **dp) {
        u32 off = unk_10 << 2;
        s32 *d = **(s32 ***)&dp;
        s32 *p = *(s32 *volatile *)&unk_0C;
        if ((u32)p != (u32)d + off) {
            do {
                p++;
            } while ((u32)p != (u32)d + off);
        }
        unk_10 = 0;
    }

    void assign(V_08950800 *o) {
        if (this != o) {
            u32 n = *(volatile u32 *)&o->unk_10;
            s32 *s = o->unk_0C;
            s32 *e = s + n;
            s32 *d;
            clear();
            d = unk_0C;
            while (s != e) {
                if (d != NULL) {
                    *d = *s;
                }
                unk_10++;
                s++;
                d++;
            }
        }
    }
};

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 pad_10[4];
    s32 unk_14;
    s32 unk_18;
    u8 pad_1C[0x1C4];
    s32 unk_1E0;
    s32 unk_1E4;
    s32 unk_1E8;
    u8 pad_1EC[0x104];
    A_08950800 *unk_2F0;
    u32 unk_2F4;
    V_08950800 unk_2F8;
    u8 unk_30C[0x884];
    u8 unk_B90[0x1A20];
    f32 unk_25B0;
    s32 unk_25B4;
    u8 unk_25B8;
    u8 pad_25B9[3];
    s32 unk_25BC;
    u8 pad_25C0[4];
    s32 unk_25C4;
    s32 unk_25C8;
    u8 unk_25CC[0x1C];
    u8 unk_25E8;
    u8 pad_25E9[7];
    s32 unk_25F0;
    u8 unk_25F4;
} S_08950800;

void func_08879EA4(void *);
void func_08879594(void *);
typedef struct Obj_088A38B0 Obj_088A38B0;
void func_088A3ED8(Obj_088A38B0 *);

void func_08950800(S_08950800 *arg0) {
    V_08950800 local;
    A_08950800 *p;
    A_08950800 **dp;
    s32 *lp;
    s32 **ldp;

    arg0->unk_0C = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1E4 = 0;
    arg0->unk_1E8 = 0;
    p = arg0->unk_2F0;
    dp = &arg0->unk_2F0;
    if ((u32)p != (u32)(p + arg0->unk_2F4)) {
        do {
            p++;
        } while (p != *dp + arg0->unk_2F4);
    }
    arg0->unk_2F4 = 0;
    lp = (s32 *)(local.unk_00 + ((u32)local.unk_00 & 3));
    local.unk_0C = lp;
    local.unk_10 = 2;
    ldp = &local.unk_0C;
    local.init(lp);
    arg0->unk_2F8.assign(&local);
    local.dtor(ldp);
    func_08879EA4(arg0->unk_B90);
    arg0->unk_25B0 = 1.0f;
    func_08879594(arg0->unk_30C);
    arg0->unk_25B4 = 0;
    arg0->unk_25B8 = 0;
    arg0->unk_25E8 = 0;
    arg0->unk_25BC = 0;
    arg0->unk_25C4 = 0;
    arg0->unk_25C8 = 0;
    arg0->unk_25F0 = -1;
    func_088A3ED8((Obj_088A38B0 *)arg0->unk_25CC);
    arg0->unk_25F4 = 0;
    arg0->unk_1E0 = 0;
}

}
