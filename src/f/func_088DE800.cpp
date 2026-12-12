#include "cap_088DE800.h"

extern "C" {

struct CapMember {
    char unk_00[0x20];
    s32 memberId;
    s32 rosterIndex;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 active;
    s32 unk_3C;
    s32 unk_40;
    s32 reawaken;
    u8 unk_48;
    u8 unk_49;
    u8 unk_4A;
    u8 unk_4B;
    s16 unk_4C;
    s16 unk_4E;
    u8 pad_50[0x24];
    struct {
        u8 pad_00[0x28];
        s32 unk_28;
        s32 unk_2C;
    } unk_74[3];
};

typedef struct {
    u8 pad_00[0x24];
    s16 size;
    s16 initialSize;
    u8 pad_28[0x160];
} Group;

typedef struct {
    u8 pad_00[8];
    s32 size;
    u8 pad_0C[8];
    CapMember members[400];
} Roster;

typedef struct {
    u8 pad_00[0x260];
    s32 mode;
    u8 pad_264[0x184];
    Group groups[3];
    CapMember members[18];
} Battle;

typedef struct {
    u8 pad_00[0x1498];
    u8 *save;
    u8 pad_149C[4];
    Battle *battle;
    u8 pad_14A4[4];
    char formation[0xFB8];
} GameState;

typedef struct {
    u8 pad_00[0x42820];
    GameState *state;
} Game;

struct CapScene {
    u8 pad_00[0x506F0];
    char unk_506F0[0x87280 - 0x506F0];
};

extern Game *D_08AD1E28[];
extern char D_089DD524[];
void *func_0881F120(void *, const void *, u32);
void *func_0881F5C0(void *, s32, u32);
char *func_08822B3C(char *, const char *);
void func_088773E0(GameState *);
s32 func_088C6474(char *);
void func_0896B980(char *);

static inline void resetMember(CapMember *member) {
    func_0881F5C0(member, 0, 0x20);
    func_08822B3C(member->unk_00, D_089DD524);
    member->memberId = -1;
    member->unk_28 = 0;
    member->unk_2C = 0;
    member->unk_30 = 0;
    member->unk_34 = 0;
    member->active = 1;
    member->unk_3C = 0;
    member->unk_40 = 0;
    member->reawaken = 0;
    member->unk_4B = 255;
    member->unk_4A = 255;
    member->unk_49 = 255;
    member->unk_48 = 255;
    member->unk_4C = -1;
    member->unk_4E = -1;
    func_0881F5C0(member->unk_74, 0, sizeof(member->unk_74));
    member->unk_74[0].unk_28 = -1;
    member->unk_74[0].unk_2C = -1;
    member->unk_74[1].unk_28 = -1;
    member->unk_74[1].unk_2C = -1;
    member->unk_74[2].unk_28 = -1;
    member->unk_74[2].unk_2C = -1;
}

void func_088DE800(CapScene *arg0, s32 arg1, s32 arg2, f32 arg3) {
    volatile s32 a, b;
    GameState *state;
    bool removed;
    Battle *battle;
    Roster *roster;
    u8 *cursor;
    u8 *group;
    s32 remaining;
    s32 created, mode;
    u32 i;
    CapMember *member, *saved;
    s32 index;
    CapModel *model;

    a = arg1;
    b = arg2;
    state = (D_08AD1E28[0] != NULL ? D_08AD1E28[0] : NULL)->state;
    created = 0;
    removed = false;
    battle = state->battle;
    roster = (Roster *)(state->save + 0xC);
    mode = battle->mode;
    cursor = (u8 *)battle + 0x264;
    group = cursor + 0x184;

    switch (mode) {
    case 0:
        return;
    case 1:
    default:
        break;
    case 2:
    case 3:
        func_088773E0(state);
        battle->mode = mode;
        return;
    }

    // The original advances by the initial group size even when members are removed.
    remaining = *(s16 *)(group + 0x26);
    i = 0;
    do {
        member = (CapMember *)(cursor + 0x61C);
        index = member->rosterIndex;
        if (index >= 0 && member->memberId >= 0) {
            func_0881F120(&roster->members[index], member, sizeof(*member));
            if (member->reawaken == 1) {
                // Both copies change before the cap model is requested.
                member->reawaken = 0;
                member->active = 1;
                saved = &roster->members[member->rosterIndex];
                saved->reawaken = 0;
                saved->active = 1;
                {
                    CapPool *pool = (CapPool *)func_088C6474(arg0->unk_506F0);
                    s32 slot = b + created;
                    model = func_0898FD1C(pool, a, 0, slot, member, 0x1000C);
                }
                if (model != NULL) {
                    model->unk_40 = arg3;
                    model->unk_44 = 0;
                    model->unk_48 = 0;
                    ++created;
                }
            } else if (member->active == 0) {
                saved = &roster->members[member->rosterIndex];
                resetMember(saved);
                resetMember(member);
                member->memberId = -1;
                member->rosterIndex = -1;
                {
                    volatile s16 *size = &((Group *)group)->size;
                    s16 temp = *size;
                    removed = true;
                    *size = temp - 1;
                }
                --roster->size;
            }
            if (--remaining <= 0) {
                // The last advance can read the first record after the group array.
                group += sizeof(Group);
                remaining = *(s16 *)(group + 0x26);
            }
        }
        ++i;
        cursor += sizeof(CapMember);
    } while (i < 18);
    if (removed) {
        func_0896B980(state->formation);
    }
}

}
