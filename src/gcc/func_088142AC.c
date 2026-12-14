#include "common.h"
typedef struct {
    u8 pad_00[0x44];
    u32 unk_44;
    void *unk_48;
} Struct_08A496B8;
extern Struct_08A496B8 D_08A496B8;
void func_08815FB4(void *arg0, s32 arg1, s32 arg2);
static inline void inline_enable(s32 arg0) {
    func_08815FB4(D_08A496B8.unk_48, arg0, 1);
    D_08A496B8.unk_44 |= 1 << arg0;
}
static inline void inline_disable(s32 arg0) {
    func_08815FB4(D_08A496B8.unk_48, arg0, 0);
    D_08A496B8.unk_44 &= ~(1 << arg0);
}
void func_088142AC(u32 arg0) {
    s32 i;
    for (i = 0; i < 22; i++) {
        if ((arg0 >> i) & 1) {
            inline_enable(i);
        } else {
            inline_disable(i);
        }
    }
}
