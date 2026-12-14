#include "common.h"
typedef struct {
    u32 unk_00;
    void *unk_04;
    s32 unk_08;
    void *unk_0C;
} Struct_08813F4C_args;
typedef struct {
    u8 pad_00[0x1C];
    s32 unk_1C;
    s32 unk_20;
} Struct_08A496B8;
extern s32 D_08A496B0;
extern Struct_08A496B8 D_08A496B8;
s32 sceGeListEnQueue(const void *list, void *stall, s32 cbid, void *arg);
s32 sceGeListEnQueueHead(const void *list, void *stall, s32 cbid, void *arg);
s32 func_08813F4C(s32 arg0, void *arg1, void *arg2, s32 arg3, void *arg4) {
    Struct_08813F4C_args args;
    s32 ret;
    D_08A496B0 = 0;
    args.unk_00 = 0x10;
    args.unk_04 = arg2;
    args.unk_08 = arg3;
    args.unk_0C = arg4;
    if (arg0 == 1) {
        ret = sceGeListEnQueueHead(arg1, 0, D_08A496B8.unk_20, &args);
    } else {
        ret = sceGeListEnQueue(arg1, 0, D_08A496B8.unk_20, &args);
    }
    if (ret < 0) {
        return ret;
    }
    D_08A496B8.unk_1C = ret;
    return 0;
}
