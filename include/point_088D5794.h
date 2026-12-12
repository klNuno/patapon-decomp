#ifndef POINT_088D5794_H
#define POINT_088D5794_H

#include "common.h"

typedef struct Point_088D5794 {
    f32 unk_00;
    f32 unk_04;

#ifdef __cplusplus
    Point_088D5794() {}
    Point_088D5794(f32 x, f32 y) : unk_00(x), unk_04(y) {}

    Point_088D5794 operator+(const Point_088D5794 &p) const {
        return Point_088D5794(unk_00 + p.unk_00, unk_04 + p.unk_04);
    }
    Point_088D5794 operator-(const Point_088D5794 &p) const {
        return Point_088D5794(unk_00 - p.unk_00, unk_04 - p.unk_04);
    }
    Point_088D5794 operator*(f32 scale) const {
        return Point_088D5794(unk_00 * scale, unk_04 * scale);
    }
#endif
} Point_088D5794;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    u8 pad_00[0xC];
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
} Row_08A02A3C;

extern const Row_08A02A3C D_08A02A3C[];

Point_088D5794 func_088D5794(const void *, s32);

#ifdef __cplusplus
}
#endif

#endif
