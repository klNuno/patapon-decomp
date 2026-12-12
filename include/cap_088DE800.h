#ifndef CAP_088DE800_H
#define CAP_088DE800_H

#include "common.h"

typedef struct CapScene CapScene;
typedef struct CapMember CapMember;

typedef struct {
    u8 pad_00[0x40A0];
    CapScene *unk_40A0;
} CapPool;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} CapValues;

typedef struct {
    u8 pad_00[0x40];
    f32 unk_40;
    s32 unk_44;
    s32 unk_48;
    u8 pad_4C[0x84];
    s32 unk_D0;
    CapValues unk_D4;
} CapModel;

#ifdef __cplusplus
extern "C" {
#endif

void func_088DE800(CapScene *, s32, s32, f32);
CapModel *func_0898FD1C(CapPool *, s32, s32, s32, CapMember *, s32);

#ifdef __cplusplus
}
#endif

#endif
