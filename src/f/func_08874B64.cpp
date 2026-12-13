#include "archive_0888B8C4.h"

extern "C" {

u32 func_08822BC4(char *);
extern s8 D_089F91E8[];
extern s8 D_089F92CC[];

struct E_08874B64 {
    u8 pad_00[0x2C];
    u32 unk_2C;
    s8 unk_30[0x30];

    int in(s8 *p) {
        if (p < unk_30 || (s8 *)(unk_2C + (u32)this + 0x30) <= p) return 0;
        return 1;
    }
    E_08874B64 *assign(s8 *p, u32 len) {
        switch (in(p)) {
        case 0:
            func_0881F120(unk_30, p, len);
            unk_2C = len;
            ((s8 *)(len + (u32)this))[0x30] = D_089F91E8[0];
            break;
        }
        return this;
    }
    E_08874B64 *assign2(s8 *p) {
        return assign(p, func_08822BC4((char *)p));
    }
};

typedef struct {
    u8 pad_00[0x68];
    E_08874B64 *unk_68;
    u32 unk_6C;
} V_08874B64;

typedef struct {
    V_08874B64 unk_00;
} I_08874B64;

typedef struct {
    I_08874B64 unk_00;
} O_08874B64;

class C_08874B64 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D(void *, u32, s32);
};

void func_08874B64(O_08874B64 *arg0, Archive_0888B8C4 **arg1, s32 arg2) {
    s32 n;
    s32 i;
    Name_0888B8C4 b;

    n = (*arg1)->count;
    i = 0;
    if (i < n) {
        u32 &size = arg0->unk_00.unk_00.unk_6C;
        E_08874B64 *&data = arg0->unk_00.unk_00.unk_68;
        do {
            if ((*arg1)->len(i) != 0) {
                ((C_08874B64 *)arg0)->v0D((*arg1)->ptr(i), (*arg1)->len(i), arg2);
                if ((*arg1)->flags & 1) {
                    b.length = 0;
                    b.data[b.length] = D_089F92CC[0];
                    func_0888B0A4(arg1, i, &b);
                    E_08874B64 *last = data + size - 1;
                    last->assign2(b.c_str());
                }
            }
            i++;
        } while (i < n);
    }
}

}
