#include "common.h"

extern "C" {

struct T_0880BC30 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual s32 v44(s32, s32);

    u8 pad_04[0x20];
    s32 unk_24;
    s32 *unk_28;
    u8 pad_2C[4];
    u8 *unk_30;
    u8 *unk_34;
    u8 unk_38[8];
    s32 unk_40;
    s32 unk_44;
};

u8 *func_0880A0E8(T_0880BC30 *);
u8 *func_0880A8FC(T_0880BC30 *);
u8 *func_0880A7F4(T_0880BC30 *);
void func_0880A58C(T_0880BC30 *, u8 *, u8 *, u8 *);
s32 func_0880AEF0(s32, void *, u8 *, u8 *, u8 **, u8 *, u8 *, u8 **);
void *func_0881F280(void *, const void *, s32);

s32 func_0880BC30(T_0880BC30 *arg0) {
    u8 *from_next;
    u8 *to_next;
    s32 n;
    s32 off;
    u8 *end;
    u8 *p;
    u8 *start;
    s32 r;

    if (arg0->unk_40 < 0 && func_0880A0E8(arg0) < func_0880A8FC(arg0)) {
        return -1;
    }
    off = arg0->unk_34 - arg0->unk_30;
    arg0->unk_30 = arg0->unk_34 = (u8 *)(arg0->unk_28 + arg0->unk_24);
    if (func_0880A0E8(arg0) < func_0880A8FC(arg0)) {
        if (arg0->unk_40 == 0) {
            n = (func_0880A8FC(arg0) - func_0880A0E8(arg0)) / 4;
            end = arg0->unk_34;
            p = (u8 *)((s32 *)end - n);
            from_next = p;
            start = func_0880A0E8(arg0);
            func_0881F280(p, func_0880A0E8(arg0), n * sizeof(s32));
            do {
                r = func_0880AEF0(arg0->unk_44, arg0->unk_38, from_next, end, &from_next, start, p, &to_next);
                switch (r) {
                case 2:
                    return -1;
                case 3:
                    off += ((end - from_next) / 4) * 4;
                    break;
                case 1:
                    if (to_next == start) {
                        return -1;
                    }
                    p = from_next;
                case 0:
                    off += to_next - start;
                    break;
                }
            } while (r == 1);
        } else {
            off += arg0->unk_40 * ((func_0880A8FC(arg0) - func_0880A0E8(arg0)) / 4);
        }
    }
    if (off > 0) {
        off = arg0->v44(-off, 1);
    }
    if (off < 0) {
        return -1;
    }
    func_0880A58C(arg0, func_0880A7F4(arg0), func_0880A0E8(arg0), func_0880A0E8(arg0));
    return 0;
}

}
