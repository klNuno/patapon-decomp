#include "point_088D5794.h"

typedef Point_088D5794 V;

struct S_088D5794 {
    u8 pad_00[0x700];
    V pos;
    V size;
};

extern "C" Point_088D5794 func_088D5794(const void *arg0, s32 index) {
    const S_088D5794 *o = (const S_088D5794 *)arg0;

    switch (index) {
    case 0: {
        return o->pos;
    }
    case 1: {
        f32 dy = 0.5f * -*(volatile const f32 *)&o->size.unk_04;
        f32 dx = 0.0f;
        return V(o->pos.unk_00 + dx, o->pos.unk_04 + dy);
    }
    case 2: {
        f32 dy = 0.0f;
        f32 y = o->pos.unk_04 + dy;
        f32 dx = 0.5f * -*(volatile const f32 *)&o->size.unk_00;
        f32 x = o->pos.unk_00 + dx;
        return V(x, y);
    }
    case 3: {
        return o->pos - o->size * 0.5f;
    }
    case 4: {
        return o->pos + o->size * 0.5f;
    }
    case 5: {
        f32 half = 0.5f;
        f32 y = o->pos.unk_04;
        f32 dy = -*(volatile const f32 *)&o->size.unk_04 * half;
        y += dy;
        f32 dx = *(volatile const f32 *)&o->size.unk_00 * half;
        f32 x = o->pos.unk_00;
        x += dx;
        return V(x, y);
    }
    default: {
        return o->pos;
    }
    }
}
