#include "common.h"

typedef struct {
    s8 count;
    u8 unk_01;
    u8 unk_02;
    u8 id;
} Item;

typedef struct {
    s32 unk_00;
    Item items[0x100];
} Inventory;

extern f32 D_089F934C[];

void func_08875F24(void *arg0) {
    union {
        f32 words[2];
        s32 ids[2];
    } initial;
    u32 i = 0;
    Item *first;
    Item *second;
    f32 a = D_089F934C[0];
    f32 b = D_089F934C[1];

    *(volatile f32 *)&initial.words[0] = a;
    *(volatile f32 *)&initial.words[1] = b;
    do {
        first = &((Inventory *)arg0)->items[initial.ids[0]];
        ++first->count;
        first->unk_01 = 1;
        first->unk_02 = 1;
        second = &((Inventory *)arg0)->items[initial.ids[1]];
        ++second->count;
        second->unk_01 = 1;
        second->unk_02 = 1;
    } while (++i < 3);
}
