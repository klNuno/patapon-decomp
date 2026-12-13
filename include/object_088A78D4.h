#ifndef OBJECT_088A78D4_H
#define OBJECT_088A78D4_H

#include "common.h"

typedef struct State_088A78D4 {
    u8 pad_00[4];
    s32 unk_04;
} State_088A78D4;

typedef struct Child_088A787C {
    u8 pad_00[8];
#ifdef __cplusplus
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10(u32 arg1);
#else
    void *table;
#endif
} Child_088A787C;

typedef struct Object_088A787C {
    u8 pad_00[0x3A0];
    void *unk_3A0;
    u8 pad_3A4[0x8C];
    State_088A78D4 *unk_430;
    u8 pad_434[0xC];
    u8 unk_440[0x30];
    Child_088A787C unk_470;
    u8 pad_47C[0x398];
    void *unk_814;
    u8 pad_818[0xB40 - 0x818];
    s32 unk_B40;
} Object_088A787C;

#ifdef __cplusplus
extern "C" {
#endif
u8 func_088A78D4(Object_088A787C *, u32, void *, State_088A78D4 *, void *);
#ifdef __cplusplus
}
#endif

#endif
