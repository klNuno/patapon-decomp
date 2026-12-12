#include "common.h"

typedef struct {
    u8 pad_00[8];
    char *group;
    u8 pad_0C[4];
} Slot;

typedef struct {
    u8 pad_00[0x24];
    s32 members;
} Group;

typedef struct {
    u8 pad_00[0xFB0];
    Group *groups;
    volatile u32 groupCount;
} Roster;

typedef struct {
    u8 pad_00[0x14A8];
    Roster roster;
} Global;

typedef struct {
    u8 pad_00[0x4A5B4];
    Slot *slots;
} Formation;

extern Global *D_08AD1F14[];
s32 func_0899A900(char *);

s32 func_089990C8(Formation *arg0) {
    Global *g = D_08AD1F14[0];
    s32 nonempty = 0;
    Roster *roster;
    u32 i;
    Group *groups;
    Slot **slots;
    s32 occupied;
    u32 j;

    g = g != NULL ? g : NULL;
    roster = &g->roster;
    i = 0;
    if (g->roster.groupCount != 0) {
        groups = roster->groups;
        do {
            if (groups[(s32)i].members != 0) {
                nonempty++;
            }
        } while (++i < roster->groupCount);
    }

    slots = &arg0->slots;
    occupied = 0;
    j = 0;
    do {
        if (func_0899A900((*slots)[j].group) != 0) {
            occupied++;
        }
        j++;
    } while (j < 3);

    return nonempty - occupied;
}
