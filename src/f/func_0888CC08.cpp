#include "common.h"

extern "C" {

class Del_0889667C {
public:
    virtual s32 *vf_08(s32, s32);
    virtual void vf_0C(s32, s32 *, s32);
};

class Ptr_0889667C {
public:
    s32 unk_00;
    Del_0889667C *unk_04;
    s32 unk_08;
    s32 *unk_0C;
    s32 count() { return unk_0C != NULL ? *unk_0C : 0; }
    void release();
};

struct K_0889667C {
    s32 unk_00;
    u8 pad_04[0x1AC];
    u8 unk_1B0[0x1C4];
    s32 unk_374;
    u8 unk_378[8];
    u8 unk_380;
    u8 pad_381[0x1563];
    void *unk_18E4;
};

extern char D_089FA2F0[];
s32 func_08976100(s32, char *);
s32 func_08827A50(s32, s32);
Del_0889667C *func_08827AD4(void);
void func_08891578(s32, s32);
void func_08941FA8(void *, Ptr_0889667C *);
s32 func_088EE0B0(s32, s32, K_0889667C *);
s32 func_089A67D8(s32, K_0889667C *);
s32 func_089429F0(s32, s32, void *);
void *func_0893D428(char *, s32, s32, s32);
u8 func_088E61FC(void *, const void *);
struct Object_0888D0FC;
void func_0888D0FC(struct Object_0888D0FC *);
s32 func_089608FC(K_0889667C *, void *);

inline void Ptr_0889667C::release() {
    s32 &q = unk_08;
    if (q != 0) {
        s32 *&c = unk_0C;
        *c -= 1;
        if (count() == 0) {
            unk_04->vf_0C(q, c, unk_00);
            func_08891578(q, unk_00);
        }
    }
}

void func_0888CC08(K_0889667C *arg0) {
    Ptr_0889667C h0;
    Ptr_0889667C h1;
    Ptr_0889667C h2;
    Ptr_0889667C h3;
    Ptr_0889667C h4;
    s32 heap;
    s32 p;

    func_089608FC(arg0, (void *)func_08976100(0, D_089FA2F0));
    heap = arg0->unk_00;
    if ((p = func_08827A50(0x18, heap)) != 0) {
        p = func_088EE0B0(p, arg0->unk_374, arg0);
    }
    h1.unk_00 = heap;
    h1.unk_04 = func_08827AD4();
    h1.unk_08 = p;
    h1.unk_0C = h1.unk_04->vf_08(p, h1.unk_00);
    *h1.unk_0C = 1;
    func_08941FA8(arg0->unk_1B0, &h1);
    h1.release();

    heap = arg0->unk_00;
    p = func_08827A50(0x14, heap);
    if (p != 0) {
        p = func_089A67D8(p, arg0);
    }
    h2.unk_00 = heap;
    h2.unk_04 = func_08827AD4();
    h2.unk_08 = p;
    h2.unk_0C = h2.unk_04->vf_08(p, h2.unk_00);
    *h2.unk_0C = 1;
    func_08941FA8(arg0->unk_1B0, &h2);
    h2.release();

    if ((arg0->unk_18E4 = func_0893D428((char *)arg0->unk_378, 5, 0, 0)) != NULL) {
        heap = arg0->unk_00;
        if ((p = func_08827A50(0x18, heap)) != 0) {
            p = func_088EE0B0(p, arg0->unk_374, arg0);
        }
        h3.unk_00 = heap;
        h3.unk_04 = func_08827AD4();
        h3.unk_08 = p;
        h3.unk_0C = h3.unk_04->vf_08(p, h3.unk_00);
        *h3.unk_0C = 1;
        func_088E61FC(arg0->unk_18E4, &h3);
        h3.release();

        heap = arg0->unk_00;
        if ((p = func_08827A50(0x18, heap)) != 0) {
            void *temp = arg0;
            if (arg0 != NULL) {
                temp = arg0->unk_1B0;
            }
            p = func_089429F0(p, arg0->unk_374, temp);
        }
        h0.unk_00 = heap;
        Del_0889667C *v = (h0.unk_04 = func_08827AD4());
        s32 *q = v->vf_08((h0.unk_08 = p), *(volatile s32 *)&h0.unk_00);
        *q = 1;
        h0.unk_0C = q;
        *(s32 *volatile *)&h4.unk_0C = q;
        s32 t = *(volatile s32 *)&h0.unk_00;
        Del_0889667C *a = *(Del_0889667C **)(u32)&h0.unk_04;
        s32 b = *(s32 *)(u32)&h0.unk_08;
        h4.unk_00 = t;
        h4.unk_04 = a;
        h4.unk_08 = b;
        if (h4.unk_08 != 0) {
            ++**(s32 *volatile *)&h4.unk_0C;
        }
        func_088E61FC(arg0->unk_18E4, &h4);
        h4.release();
        if (h0.unk_08 != 0) {
            s32 *q;
            s32 temp;
            --**(s32 *volatile *)&h0.unk_0C;
            q = *(s32 *volatile *)&h0.unk_0C;
            if (q != NULL) {
                temp = *q;
            } else {
                temp = 0;
            }
            if (temp == 0) {
                h0.unk_04->vf_0C(h0.unk_08, h0.unk_0C, h0.unk_00);
                func_08891578(h0.unk_08, h0.unk_00);
            }
        }
        func_0888D0FC((Object_0888D0FC *)arg0);
        arg0->unk_380 = 1;
    }
}

}
