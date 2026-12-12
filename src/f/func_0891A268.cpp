#include "common.h"

extern "C" {

struct V { f32 unk_00; f32 unk_04; };

class O {
public:
    u8 pad_00[0x6D0];
    virtual void vf_08(s32);
    virtual void vf_0C();
    virtual void vf_10(V *);
};

class U;

class D {
public:
    virtual void vf_08();
    virtual void vf_0C(O *, s32 *, U *);
};

void func_0891A900(O *, U *);

struct P {
    U *unk_00;
    D *unk_04;
    O *unk_08;
    s32 *unk_0C;

    void release(bool reloadCount) {
        if (*(O *volatile *)&unk_08 != NULL) {
            s32 *p = *(s32 *volatile *)&unk_0C;
            --*p;
            s32 *q = *(s32 *volatile *)&unk_0C;
            if ((q != NULL ? *q : 0) == 0) {
                unk_04->vf_0C(*(O *volatile *)&unk_08, reloadCount ? unk_0C : q, unk_00);
                func_0891A900(*(O *volatile *)&unk_08, unk_00);
            }
        }
    }
};

struct S {
    u8 pad_00[0x650];
    P *unk_650;
    s32 unk_654;
    f32 unk_658;
};

extern const V D_089E5BD0[];

void func_0891A268(S *arg0) {
    P h;
    V v;
    P *p;
    P *end;

    p = arg0->unk_650;
    end = p + arg0->unk_654;
    v = D_089E5BD0[0];
    v.unk_04 += arg0->unk_658;
    if ((u32)p != (u32)end) {
        do {
            h = *p;
            O *a = *(O **)(u32)&h.unk_08;
            if (a != NULL) {
                ++**(s32 *volatile *)&h.unk_0C;
            }
            if (*(O *volatile *)&h.unk_08 == NULL) {
                h.release(true);
                return;
            } else {
                (*(O *volatile *)&h.unk_08)->vf_10(&v);
                v.unk_04 += 25.0f;
                h.release(false);
            }
            p++;
        } while (p != end);
    }
}

}
