#include "common.h"

extern "C" {

typedef struct {
    s32 unk_00;
    s32 unk_04;
    void *unk_08;
    s32 *unk_0C;
} E_088E33F8;

struct V_088E33F8 {
    E_088E33F8 *unk_00;
    u32 unk_04;
    E_088E33F8 *at(s32 i) { return &unk_00[i]; }
};

typedef struct {
    u8 pad_00[0x428];
    V_088E33F8 unk_428;
} T_088E33F8;

s32 func_088E4ED4(void *);
E_088E33F8 *func_088E36CC(E_088E33F8 *, E_088E33F8 *);
void func_088E35D0(E_088E33F8 *, E_088E33F8 *);
void func_088E2BBC(E_088E33F8 *, s32);

inline u32 find_088E33F8(T_088E33F8 *arg0, s32 arg1, s32 arg2) {
    u32 i;

    if (arg2 > 0) {
        i = arg1 + 1;
        if (i < arg0->unk_428.unk_04) {
            V_088E33F8 *v = &arg0->unk_428;
            do {
                    if (func_088E4ED4(v->at(i)->unk_08) == 0) {
                        return i;
                    }
                    i++;
            } while (i < arg0->unk_428.unk_04);
        }
    } else {
        i = arg1 - 1;
        if ((s32)i >= 0) {
            V_088E33F8 *v = &arg0->unk_428;
            do {
                    if (func_088E4ED4(v->at(i)->unk_08) == 0) {
                        return i;
                    }
                    i--;
            } while ((s32)i >= 0);
        }
    }
    return -1;
}

void func_088E33F8(T_088E33F8 *arg0, s32 arg1, s32 arg2) {
    u32 i;
    E_088E33F8 *a;
    E_088E33F8 *b;
    E_088E33F8 t1;
    E_088E33F8 t2;
    V_088E33F8 *v;

    i = find_088E33F8(arg0, arg1, arg2);
    if (i == -1) {
        return;
    }
    if (arg2 == 1) {
        if (arg1 < (s32)i) {
            v = &arg0->unk_428;
            do {
                b = v->at(i - 1);
                a = v->at(i);
                func_088E36CC(&t1, a);
                func_088E35D0(a, b);
                func_088E35D0(b, &t1);
                func_088E2BBC(&t1, -1);
                i--;
            } while (arg1 < (s32)i);
        }
    } else if (arg2 == -1) {
        if ((s32)i < arg1) {
            v = &arg0->unk_428;
            do {
                b = v->at(i + 1);
                a = v->at(i);
                func_088E36CC(&t2, a);
                func_088E35D0(a, b);
                func_088E35D0(b, &t2);
                func_088E2BBC(&t2, -1);
                i++;
            } while ((s32)i < arg1);
        }
    }
}

}
