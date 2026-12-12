#include "common.h"

typedef struct Local_08895BE4 {
    u8 pad_00[0x20];
    s32 unk_20;
    u8 pad_24[0x3C];
    u8 unk_60[0x24];
    u8 unk_84[0x20];
    s32 unk_A4;
    u8 pad_A8[0xE0];
} Local_08895BE4;

typedef struct Obj_08895BE4 {
    u8 pad_00[0x390];
    u8 *unk_390;
} Obj_08895BE4;

void func_08875BAC(Local_08895BE4 *);
char *func_088763F8(char *arg0);
void *func_088766F0(void *);
s32 func_08893E38(Obj_08895BE4 *, s32);
s32 func_088997B4(u8 *, Local_08895BE4 *, u32);

s32 func_08895BE4(Obj_08895BE4 *arg0, s32 arg1, s32 arg2) {
    Local_08895BE4 local;

    func_088763F8((char *)local.unk_60);
    func_088766F0(local.unk_84);
    func_08875BAC(&local);
    if ((u8)func_088997B4(arg0->unk_390, &local, arg1) == 0) {
        return 0;
    }
    local.unk_20 = arg2;
    *(s32 *)(u32)&local.unk_A4 = -1;
    func_08893E38(arg0, (s32)&local);
    return 1;
}
