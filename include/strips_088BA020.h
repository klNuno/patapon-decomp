#ifndef STRIPS_088BA020_H
#define STRIPS_088BA020_H

#include "common.h"

typedef struct {
    s16 left;
    s16 top;
    s16 z0;
    s16 right;
    s16 bottom;
    s16 z1;
} SpritePair;

s32 func_08814C0C(s32);
void func_088154E8(s32, s32);
f32 func_08819F94(f32, f32 *);
void func_088581F4(s32, s32, s32, s32, SpritePair *);
u32 func_08859B14(u32);
void func_0885A6B8(f32 *, const f32 *);

static inline void drawStrips(void) {
    f32 origin[3];
    f32 integerPart;
    f32 projected[4];
    u8 *p = (u8 *)origin;
    s32 bytes = 12;
    SpritePair *pairs;
    f32 y;
    SpritePair *pair;
    s16 top;
    u32 i;
    u32 vertex;
    s32 x;

    if (p != NULL) {
        do {
            *p++ = 0;
        } while (--bytes);
    }
    func_0885A6B8(projected, origin);
    func_08814C0C(1);
    func_08814C0C(9);
    pairs = (SpritePair *)func_08859B14(0x60);
    if (pairs != 0) {
        y = 136.0f + 136.0f * -projected[1];
        if (func_08819F94(y, &integerPart) <= 0.5f) {
            y = integerPart - 1.0f;
        }
        top = (s16)(s32)(y > 10000.0f ? 10000.0f : (y < 0.0f ? 0.0f : y));
        i = 0;
        vertex = 0;
        x = 0;
        do {
            pair = (SpritePair *)((u8 *)pairs + (s32)vertex * 3 * 2);
            pair->left = x;
            pair->top = top;
            pair->z0 = 0;
            vertex = (s32)vertex + 2;
            pair->right = *(volatile s16 *)&pair->left + 0x40;
            pair->bottom = 0x110;
            x += 0x40;
            pair->z1 = 0;
        } while (++i < 8);
        func_088154E8(1, 0xFF000000);
        func_088581F4(6, 0x800100, 0x10, 0, pairs);
    }
}

#endif
