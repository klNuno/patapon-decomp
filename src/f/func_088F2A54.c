#include "point_088D5794.h"

typedef Point_088D5794 Vec2;

typedef struct {
    u8 pad_00[0x10];
    s32 unk_10;
    u8 pad_14[0xC];
    Vec2 unk_20, unk_28, unk_30, unk_38;
    u16 unk_40, unk_42;
    u8 pad_44[0xC];
} Entry;

typedef struct {
    u8 pad_00[0x40];
    s32 unk_40;
    u8 pad_44[0x640];
    Entry **unk_684;
    s32 unk_688;
    u8 pad_68C[0x2C];
    Entry **unk_6B8;
    u8 pad_6BC[4];
    Vec2 unk_6C0, unk_6C8;
} Obj;

void func_08814C0C(s32);
void func_08814BB4(s32);
void func_088154E8(s32, s32);
void func_0886575C(s32, s32, s32);
void func_08865870(void);
char *func_088B02C0(char *, char *);
Entry *func_088B02D8(Entry *, const Entry *);
f32 func_088B0338(Obj *, Entry *);

void func_088F2A54(Obj *arg0, Vec2 *offset, Vec2 *scale, f32 factor) {
    Entry temp;
    f32 centerY, centerX;
    Entry **slot;
    Entry *entry;
    f32 left, top, width, height;
    f32 scaleX, scaleY, offsetX, offsetY;
    f32 scaledByte;
    u32 highByte;

    if (arg0->unk_688 != 0) {
        centerX = (arg0->unk_6C0.unk_00 + arg0->unk_6C8.unk_00) / 2.0f;
        centerY = (arg0->unk_6C0.unk_04 + arg0->unk_6C8.unk_04) / 2.0f;
        func_08814C0C(6);
        func_0886575C(0, arg0->unk_40, 0);
        slot = arg0->unk_684;
        if (slot != arg0->unk_6B8) {
            do {
                entry = *slot;
                func_088B02D8(&temp, entry);
                func_088B02C0((char *)&temp.unk_20, (char *)&entry->unk_20);
                func_088B02C0((char *)&temp.unk_28, (char *)&entry->unk_28);
                func_088B02C0((char *)&temp.unk_30, (char *)&entry->unk_30);
                func_088B02C0((char *)&temp.unk_38, (char *)&entry->unk_38);
                temp.unk_40 = entry->unk_40;
                temp.unk_42 = entry->unk_42;

                left = temp.unk_20.unk_00 - centerX;
                top = temp.unk_20.unk_04 - centerY;
                temp.unk_20.unk_00 = left;
                temp.unk_20.unk_04 = top;
                scaleX = scale->unk_00;
                highByte = ((u8 *)&temp.unk_10)[3];
                left *= scaleX;
                temp.unk_20.unk_00 = left;
                scaleY = scale->unk_04;
                top *= scaleY;
                temp.unk_20.unk_04 = top;
                height = temp.unk_28.unk_04 * scaleY;
                offsetY = offset->unk_04 + centerY;
                offsetX = offset->unk_00;
                width = temp.unk_28.unk_00 * scaleX;
                temp.unk_28.unk_04 = height;
                temp.unk_28.unk_00 = width;
                temp.unk_20.unk_04 = top + offsetY;
                temp.unk_20.unk_00 = left + (offsetX + centerX);

                scaledByte = (f32)highByte * factor;
                ((u8 *)&temp.unk_10)[3] = (u32)scaledByte;
                func_088154E8(1, temp.unk_10);
                func_088B0338(arg0, &temp);
                ++slot;
            } while (slot != arg0->unk_6B8);
        }
        func_08865870();
        func_08814BB4(6);
    }
}
