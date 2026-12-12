#include "common.h"

extern "C" {

struct A_089A8264 {
    virtual void *unk_08(u32, s32);
};

typedef struct {
    u8 pad_00[0x24];
    void **unk_24;
    s32 unk_28;
} V_089A8264;

void func_0881F120(void *, void *, s32);

void func_089A8264(A_089A8264 *arg0, V_089A8264 *arg1, u32 *arg2) {
    u8 *src;
    u32 i;
    void *p;
    u32 *q;
    u32 size;
    void **slot;
    u32 n;

    u32 *base = (u32 *)arg2;
    n = base[0];
    if (n != 0) {
        src = (u8 *)arg2 + (n * 4 + 4);
        i = 0;
        if (i < n) {
            q = base;
            do {
                size = q[1];
                if (size != 0) {
                    p = arg0->unk_08(size, 0x40);
                    func_0881F120(p, src, size);
                    slot = &arg1->unk_24[arg1->unk_28];
                    if (slot != NULL) {
                        *slot = p;
                    }
                    arg1->unk_28++;
                }
                src += size;
                q++;
            } while (++i < base[0]);
        }
    }
}

}
