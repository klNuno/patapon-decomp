#include "common.h"

typedef struct {
    f32 unk_00[4];
} V;

typedef struct {
    V unk_00[4];
} M;

typedef struct {
    u8 pad_00[8];
    s32 unk_08;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    u8 pad_1C[4];
    V unk_20;
} S;

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} T;

typedef struct {
    T *unk_00;
    u8 pad_04[0x1C];
    M unk_20;
    V unk_60;
    u8 pad_70[8];
    u32 unk_78;
} U;

typedef struct {
    u8 pad_00[0x40];
    u32 unk_40;
} H;

void func_08857B68(V *);
void func_08857C14(void *);
void func_0885807C(void);
void func_088580F8(void);
void func_08858150(M *);
extern s32 func_088581B0(M *);
void func_088A1598(s32, S *, s32, s32);
void func_088A1B08(s32 arg0, S *arg1);
extern S *func_088A2824(U *, u32);
extern H *func_088A2838(U *, u32);
extern void func_088A332C(void);
extern void func_088A337C(void);
extern void func_088A33C4(V *);
extern void func_088A3444(s32, s32);
extern void func_088A37F4(void);
extern void func_088A37FC(void);
extern void func_088A3804(void);
extern void func_088A380C(void);

void func_088A187C(U *arg0)
{
    V v;
    M a;
    M b;
    M c;
    struct { M unk_00; u8 pad_40[0x10]; } m;
    s64 *q;
    s64 *p;
    s32 n;
    s32 x;
    H *h;
    u32 i;
    S *s;
    s32 j;

    func_088A332C();
    func_088581B0(&a);
    func_0885807C();
    func_08858150(&a);
    q = (s64 *)&arg0->unk_20;
    p = (s64 *)&b;
    n = 8;
    do {
        *p++ = *q++;
    } while (--n > 0);
    func_08858150(&b);
    h = NULL;
    x = arg0->unk_00->unk_04;
    func_088A3444(x, x);
    func_088A33C4(&arg0->unk_60);
    i = 0;
    if (i < arg0->unk_78) {
        do {
            s = func_088A2824(arg0, i);
            if (h == NULL) {
                h = func_088A2838(arg0, i);
            }
            if (h != NULL && h->unk_40 <= i) {
                h = NULL;
                func_088A380C();
            }
            if (h != NULL && func_088A2838(arg0, i) != NULL) {
                func_088A37F4();
                func_088A1B08((s32)arg0, (S *)h);
                func_088A37FC();
                func_088A3804();
            }
            if (s != NULL) {
                do {
                    m.unk_00.unk_00[0].unk_00[1] = 0.0f;
                    m.unk_00.unk_00[0].unk_00[2] = 0.0f;
                    m.unk_00.unk_00[0].unk_00[3] = 0.0f;
                    m.unk_00.unk_00[1].unk_00[0] = 0.0f;
                    m.unk_00.unk_00[1].unk_00[2] = 0.0f;
                    m.unk_00.unk_00[1].unk_00[3] = 0.0f;
                    m.unk_00.unk_00[2].unk_00[0] = 0.0f;
                    m.unk_00.unk_00[2].unk_00[1] = 0.0f;
                    m.unk_00.unk_00[2].unk_00[3] = 0.0f;
                    m.unk_00.unk_00[3].unk_00[0] = 0.0f;
                    m.unk_00.unk_00[3].unk_00[1] = 0.0f;
                    m.unk_00.unk_00[3].unk_00[2] = 0.0f;
                    m.unk_00.unk_00[0].unk_00[0] = 1.0f;
                    m.unk_00.unk_00[1].unk_00[1] = 1.0f;
                    m.unk_00.unk_00[2].unk_00[2] = 1.0f;
                    m.unk_00.unk_00[3].unk_00[3] = 1.0f;
                    m.unk_00.unk_00[0].unk_00[0] = s->unk_0C;
                    m.unk_00.unk_00[0].unk_00[1] = s->unk_10;
                    m.unk_00.unk_00[1].unk_00[0] = s->unk_14;
                    m.unk_00.unk_00[1].unk_00[1] = s->unk_18;
                    func_088581B0(&c);
                    func_0885807C();
                    func_08858150(&c);
                    v = s->unk_20;
                    v.unk_00[3] = 1.0f;
                    func_08857B68(&v);
                    func_08857C14(&m);
                    j = s->unk_08;
                    if (j != 0) {
                        do {
                            func_088A1598((s32)arg0, s, j, 0);
                            j = *(s32 *)(j + 8);
                        } while (j != 0);
                    }
                    j = 0;
                    do {
                        func_088580F8();
                    } while (++j == 0);
                    s = *(S **)&s->pad_00[4];
                } while (s != NULL);
            }
        } while (++i < arg0->unk_78);
    }
    if (h != NULL) {
        func_088A380C();
    }
    s = NULL;
    do {
        func_088580F8();
        s = (S *)((u32)s + 1);
    } while (s == NULL);
    func_088A337C();
}
