#include "common.h"
typedef struct {
    u8 pad_00[0x44];
    u32 unk_44;
    void *unk_48;
} T_08A496B8;
void func_08815FB4(void *arg0, s32 arg1, s32 arg2);
extern T_08A496B8 D_08A496B8[];
static inline void inline_08814C0C_0(void *arg0, s32 arg1, s32 arg2) {
    func_08815FB4(arg0, arg1, arg2);
}
void func_08814C0C(s32 arg0) {
    inline_08814C0C_0(D_08A496B8[0].unk_48, arg0, 0);
    D_08A496B8[0].unk_44 &= ~(1 << arg0);
}
