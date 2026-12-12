#include "common.h"

extern "C" {

void *func_08807190(s32, void *);
void func_0881F120(void *, void *, u32);
u32 func_08822BC4(s8 *);
void *func_0886A528(void *, void *);
void *func_0886A5F4(void *, void *);
void *func_0886A60C(void *);
s32 func_088CAC40(void *, s32);
s8 *func_088CB040(s32);
extern s8 D_089F8D68[];

class Str_0886A86C {
public:
    u32 unk_00;
    s8 unk_04[0x28];

    void init() {
        unk_00 = 0;
        unk_04[unk_00] = D_089F8D68[0];
    }
    int in(s8 *p) {
        if (p < unk_04 || (s8 *)(unk_00 + (u32)this + 4) <= p) return 0;
        return 1;
    }
    Str_0886A86C *assign(s8 *p, u32 len) {
        if (in(p)) {
            return this;
        }
        func_0881F120(unk_04, p, len);
        unk_00 = len;
        unk_04[len] = D_089F8D68[0];
        return this;
    }
    void copy(Str_0886A86C *o) {
        u32 n = o->unk_00;
        if (n > 0x24) n = 0x24;
        func_0881F120(unk_04, o->unk_04, n);
        unk_00 = n;
        unk_04[n] = D_089F8D68[0];
    }
};

typedef struct {
    u8 pad_00[0x10];
    s32 unk_10;
} H_0886A86C;

typedef struct {
    Str_0886A86C unk_00;
    Str_0886A86C unk_2C;
    H_0886A86C *unk_58;
    s32 unk_5C;
} E_0886A86C;

typedef struct {
    u8 pad_00[4];
    u8 unk_04[0xD84];
    E_0886A86C *unk_D88;
    s32 unk_D8C;
} S_0886A86C;

inline int check(s32 *p) {
    if (p != NULL && *p == 0x2E475858) return 1;
    return 0;
}

void func_0886A86C(S_0886A86C *arg0, H_0886A86C *arg1, s32 arg2, s32 arg3) {
    E_0886A86C tmp;
    void *temp;
    s8 *s;
    u32 len;
    E_0886A86C *e;

    if (!check((s32 *)arg1)) {
        return;
    }
    func_088CAC40(arg1, arg3);
    tmp.unk_00.init();
    tmp.unk_2C.init();
    tmp.unk_58 = NULL;
    temp = func_08807190(0x60, func_0886A5F4(arg0->unk_04, func_0886A60C(arg0->unk_04)));
    if (temp != NULL) {
        func_0886A528(temp, &tmp);
    }
    arg0->unk_D8C++;
    e = &(arg0->unk_D88 + arg0->unk_D8C)[-1];
    e->unk_58 = arg1;
    e->unk_5C = arg2;
    s = func_088CB040(e->unk_58->unk_10);
    len = func_08822BC4(s);
    e->unk_2C.copy(e->unk_00.assign(s, len));
}

}
