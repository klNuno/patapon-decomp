#ifndef SAVE_08914CD0_H
#define SAVE_08914CD0_H

#include "common.h"

typedef struct {
    char title[0x80];
    char saveTitle[0x80];
    char detail[0x400];
    u8 unk_500;
} SaveMetadata;

typedef struct {
    char *title;
    char *saveTitle;
    char *detail;
    u8 unk_0C[4];
} SaveStrings;

typedef struct SaveContext SaveContext;

typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    SaveContext *context;
    s32 unk_08;
    u8 *unk_0C;
} SaveOperation;

typedef struct {
    f32 unk_00[3];
} V3_08914CD0;

typedef struct {
    f32 unk_00;
    f32 unk_04;
} F2_08914CD0;

typedef struct {
    void *unk_00;
    V3_08914CD0 unk_04;
    u8 unk_10;
    s32 unk_14;
    s32 unk_18;
} S_08914CD0;

struct SaveContext {
    u8 pad_00[0x9C];
    SaveMetadata metadata;
    u8 pad_59D[0x824 - 0x59D];
    SaveStrings *strings;
    u8 pad_828[4];
    S_08914CD0 unk_82C;
    S_08914CD0 unk_848;
    s32 mode;
    SaveOperation unk_868;
    SaveOperation unk_878;
    SaveOperation unk_888;
    s32 unk_898;
    u8 unk_89C;
    char saveTitle[0x80];
    char saveDetail[0x400];
    u8 pad_D1D[3];
    SaveStrings localStrings;
};

SaveContext *func_08914CD0(SaveContext *, s32);
SaveOperation *func_08913D00(SaveOperation *, s32, SaveContext *);
SaveOperation *func_08915634(SaveOperation *, s32, SaveContext *);
SaveOperation *func_0891571C(SaveOperation *, s32, SaveContext *);
SaveOperation *func_089C6998(SaveOperation *, s32, SaveContext *);

#endif
