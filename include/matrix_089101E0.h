#ifndef MATRIX_089101E0_H
#define MATRIX_089101E0_H

#include "common.h"

typedef struct {
    f32 unk_00[2];
} S2_089114C4;

typedef struct {
    S2_089114C4 unk_00;
    S2_089114C4 unk_08;
    S2_089114C4 unk_10;
    S2_089114C4 unk_18;
} S3_089114C4;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} V_089114C4;

typedef struct {
    f32 unk_00[4][4];
} M_089114C4;

#ifdef __cplusplus
extern "C" {
#endif
void func_08866B54(void *, s32, char *);
void func_088651A4(void *, M_089114C4 *, S3_089114C4 *, s32, s32);
void func_089101E0(const V_089114C4 *, s32, M_089114C4 *);
#ifdef __cplusplus
}
#endif

#endif
