#include "common.h"

typedef struct {
    u32 data[3];
} Inventory;

typedef struct {
    char itemName[0x20];
    u32 itemHash;
    s32 unk_24;
    u8 pad_28[4];
    s32 itemIndex;
} Equipment;

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    u8 pad_38[0x10];
    u8 unk_48[4];
    s16 unk_4C;
    s16 unk_4E;
    char typeName[0x20];
    u32 typeHash;
    Equipment equipment[3];
} Member;

typedef struct {
    u8 pad_00[8];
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
    s32 unk_00;
    u8 pad_04[4];
    char typeName[0x20];
    char unk_28[0x20];
    u8 unk_48[4];
    s32 items[3];
    s32 unk_58[3];
    u8 pad_64[8];
    s32 unk_6C;
} Request;

typedef struct {
    char nodeName[0x34];
    s32 slot;
    u8 pad_38[0x68];
    char itemName[0x60];
} Node;

typedef struct {
    u8 pad_00[8];
    char itemName[0x20];
} Item;

typedef struct {
    u8 *data;
    u8 pad_04[4];
} Table;

void func_0881F120(void *, void *, s32);
void func_08822B3C(char *, char *);
s32 func_08822BC4(char *);
s32 func_08822BDC(char *, char *, s32);
s32 func_0885AB08(char *, u32);
void *func_0885AB3C(void *, u32);
u8 *func_0885AB7C(u8 *, u32, u32);
s32 func_0887744C(void *, s32, s32);
u32 func_0888AFAC(const u8 *);
s32 func_0893D94C(void *, void *);
void *func_08945E64(void *);
s32 func_08945EC4(s32, s16);
void func_08945F18(void *, s32, s32);
u8 *func_08947BA8(void *, s32);
s32 func_08947BF0(s32, char *);
extern void func_0896B980(char *);
extern char D_08A063D8[];
extern Game *D_08AD1E28[];

static inline Member *allocate(Roster *arg0) {
    s32 i;
    u8 *p;
    Member *member;

    if (arg0->count == 400) {
        return NULL;
    }
    i = 0;
    p = (u8 *)arg0;
    do {
        member = (Member *)(p + 0x14);
        if (member->unk_20 < 0) {
            member->unk_20 = member->unk_24;
            ++arg0->count;
            return member;
        }
        p += sizeof(Member);
    } while (++i < 400);
    return NULL;
}

static inline s32 findRow(Table *arg0, char *arg1) {
    s32 i;

    if (arg1 == NULL || (arg1 != NULL && *arg1 == 0)) {
        return -1;
    }
    i = *(s32 *)func_0885AB3C(arg0->data, 1) - 1;
    if (i >= 0) {
        do {
            if (func_0893D94C(arg1, func_0885AB7C(arg0->data, 1, i)) == 0) {
                return i;
            }
        } while (--i >= 0);
    }
    return -1;
}

void func_0898C104(Table *arg0, Request *arg1) {
    Inventory inventory;
    volatile s32 length;
    State *volatile state;
    volatile u32 count;
    Member *member;
    Roster *roster;
    s32 selected;
    Game *game;
    State *current;
    u8 *nodes;
    u32 i;
    s32 j;
    Node *node;
    Equipment *equipment;
    Item *item;
    char *name;

    game = D_08AD1E28[0];
    current = (game != NULL ? game : NULL)->state;
    state = current;
    roster = &current->save->roster;
    nodes = (u8 *)func_0887744C(state, (s32)D_08A063D8, 0xF);
    count = func_0885AB08((char *)nodes, 1);
    func_08945E64(&inventory);
    member = allocate(roster);
    if (member != NULL) {
        member->unk_28 = 0;
        member->unk_2C = 0;
        member->unk_30 = 0;
        member->unk_34 = 0;
        name = arg1->typeName;
        if (name != NULL) {
            member->typeHash = func_0888AFAC((const u8 *)arg1->typeName);
            func_08822B3C(member->typeName, arg1->typeName);
        }
        j = member->unk_20;
        if (j >= 0) {
            Member *indexed = &roster->members[j];
            indexed->unk_28 = 0;
            indexed->unk_2C = 0;
            indexed->unk_30 = 0;
            indexed->unk_34 = 0;
        }
        length = func_08822BC4(arg1->typeName);
        i = 0;
        if (count != 0) {
            do {
                node = (Node *)func_0885AB7C(nodes, 1, i);
                if (func_08822BDC(node->nodeName, arg1->typeName, length) == 0) {
                    selected = arg1->items[node->slot];
                    if (selected == -1) {
                        s32 fallback = func_08947BF0((s32)&inventory, node->itemName);
                        if (fallback != -1) {
                            func_08945F18(&inventory, fallback, 1);
                        }
                        equipment = &member->equipment[node->slot];
                        equipment->itemHash = func_0888AFAC((const u8 *)node->itemName);
                        func_08822B3C(equipment->itemName, node->itemName);
                        member->equipment[node->slot].itemIndex = fallback;
                    } else {
                        func_08945F18(&inventory, selected, 1);
                        item = (Item *)func_08947BA8(&inventory, selected);
                        equipment = &member->equipment[node->slot];
                        equipment->itemHash = func_0888AFAC((const u8 *)item->itemName);
                        func_08822B3C(equipment->itemName, item->itemName);
                        member->equipment[node->slot].itemIndex = selected;
                    }
                    j = node->slot;
                    member->equipment[j].unk_24 = arg1->unk_58[j];
                    func_0881F120(member->unk_48, arg1->unk_48, 4);
                    member->unk_4E = arg1->unk_00;
                    member->unk_4C = findRow(arg0, arg1->unk_28);
                }
            } while (++i < count);
        }
        func_0896B980(state->formation);
    }
    func_08945EC4((s32)&inventory, -1);
}
