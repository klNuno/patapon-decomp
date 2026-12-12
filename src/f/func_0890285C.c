#include "common.h"

typedef struct {
    char itemName[0x20];
    u32 itemHash;
    s32 unk_24;
    u8 pad_28[8];
} Equipment;

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20, unk_24, unk_28, unk_2C, unk_30, unk_34;
    u8 pad_38[0x18];
    char typeName[0x20];
    u32 typeHash;
    Equipment equipment[3];
} Member;

typedef struct {
    u8 pad_00[0x8];
    s32 count;
    u8 pad_0C[8];
    Member members[400];
} Roster;

typedef struct {
    u8 pad_00[0xC];
    Roster roster;
} Save;

typedef struct {
    u8 pad_00[0x1498];
    Save *save;
    u8 pad_149C[0xC];
    char formation[1];
} State;

typedef struct {
    u8 pad_00[0x42820];
    State *state;
} Game;

typedef struct {
    char nodeName[0x34];
    s32 slot;
    u8 pad_38[0x68];
    char itemName[0x60];
} Node;

extern Game *D_08AD1E28[];
extern char D_089FF828[];
void func_08822B3C(char *, char *);
s32 func_08822BC4(char *);
s32 func_08822BDC(char *, char *, s32);
s32 func_08852BA8(char *);
void func_08852F00(char *, s32);
void *func_0885356C(void *, s32, s32, s32);
s32 func_0885AB08(char *, u32);
u8 *func_0885AB7C(u8 *, u32, u32);
s32 func_0887744C(void *, s32, s32);
u32 func_0888AFAC(const u8 *);
void *func_08945E64(void *);
s32 func_08945EC4(s32, s16);
void func_08945F18(void *, s32, s32);
s32 func_08947BF0(s32, char *);
void func_0896B980(char *);

static inline void equip(u32 *inventory, Member *member, Node *node) {
    Equipment *item;
    s32 index;

    index = func_08947BF0((s32)inventory, node->itemName);
    if (index != -1) {
        func_08945F18(inventory, index, 1);
    }
    member->equipment[node->slot].unk_24 = 0;
    item = &member->equipment[node->slot];
    item->itemHash = func_0888AFAC((const u8 *)node->itemName);
    func_08822B3C(item->itemName, node->itemName);
}

static inline u8 *loadNodes(State *state, s32 *count) {
    u8 *nodes = (u8 *)func_0887744C(state, (s32)D_089FF828, 0xF);
    *count = func_0885AB08((char *)nodes, 1);
    return nodes;
}

void func_0890285C(void *arg0, void *script) {
    u32 inventory[3];
    State *volatile state;
    State *current;
    s32 *offset;
    Game *game;
    char *name;
    Roster *roster;
    u8 *nodes;
    s32 count;
    u32 row;
    s32 i, length;
    Node *node;
    Member *member;
    u8 *cursor;

    offset = func_0885356C(script, 0, 0, 4);
    name = (char *)((u8 *)func_08852BA8(script) + *offset);
    game = D_08AD1E28[0] != NULL ? D_08AD1E28[0] : NULL;
    current = game->state;
    state = current;
    roster = &current->save->roster;
    nodes = loadNodes(state, &count);
    func_08945E64(inventory);
    if (roster->count == 400) {
        member = NULL;
    } else {
        for (i = 0, cursor = (u8 *)roster; i < 400; i++, cursor += sizeof(Member)) {
            member = (Member *)(cursor + 0x14);
            if (member->unk_20 < 0) {
                member->unk_20 = member->unk_24;
                roster->count++;
                goto allocated;
            }
        }
        member = NULL;
    }
allocated:
    if (member != NULL) {
        member->unk_28 = 0;
        member->unk_2C = 0;
        member->unk_30 = 0;
        member->unk_34 = 0;
        if (name != NULL) {
            member->typeHash = func_0888AFAC((const u8 *)name);
            func_08822B3C(member->typeName, name);
        }
        i = member->unk_20;
        if (i >= 0) {
            Member *indexed = &roster->members[i];
            indexed->unk_28 = 0;
            indexed->unk_2C = 0;
            indexed->unk_30 = 0;
            indexed->unk_34 = 0;
        }
        length = func_08822BC4(name);
        row = 0;
        if (count != 0) {
            do {
                node = (Node *)func_0885AB7C(nodes, 1, row);
                if (func_08822BDC(node->nodeName, name, length) == 0) {
                    equip(inventory, member, node);
                }
                row++;
            } while (row < (u32)count);
        }
        func_0896B980(state->formation);
    }
    func_08852F00(script, 0);
    func_08945EC4((s32)inventory, -1);
}
