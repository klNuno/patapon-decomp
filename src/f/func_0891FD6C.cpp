#include "common.h"

extern "C" {

class T {
public:
    u8 pad_00[0x28];
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14(s32);
};

class V {
public:
    virtual void unk_08();
    virtual void unk_0C(T *, s32 *, s32);
};

typedef struct {
    s32 unk_00;
    V *unk_04;
    T *unk_08;
    s32 *unk_0C;
} R_08920028;

typedef struct T_08920028 T_08920028;

typedef struct {
    u8 pad_00[8];
    T_08920028 *unk_08;
    u8 pad_0C[4];
} Model;

typedef struct {
    u8 pad_00[0x48];
    Model *unk_48;
    u8 pad_4C[0x318];
    u8 list[0xC];
    u32 listSize;
    u8 unk_374;
    u8 pad_375[3];
    s32 unk_378;
    s32 unk_37C[2];
    u8 unk_384;
} A;

typedef struct {
    u8 pad_00[0x36B10];
    s32 unk_36B10;
    u8 pad_36B14[0xC];
    u8 unk_36B20[0x40];
    u8 unk_36B60[1];
} B;

typedef struct {
    s32 id;
    s32 quantity;
} Pickup;

typedef struct {
    u8 pad_00[0x1AC8];
    u32 entryCount;
    Pickup entries[0x100];
} PickupList;

typedef struct {
    u8 pad_00[0x14A0];
    PickupList *unk_14A0;
} H;

typedef struct {
    u8 pad_00[0x74];
    u16 unk_74;
} Item;

typedef struct L L;
typedef struct N N;

extern H *D_08AD1F14[];
extern f32 D_089E6618[];
void func_08858024(s32);
s32 func_088581B0(s32);
void func_08899E78(s32, f32, f32);
s32 func_088BCF94(s32 arg0);
void func_088CE1EC(void *, void *);
void func_0891F3C4(s32 *, L *);
s32 func_0891FD64(void);
void func_0891FF7C(L *, N *, R_08920028 *);
void func_08920028(R_08920028 *arg0, T_08920028 *arg1);
void func_08920334(T *, s32);
void func_089205A4(T *arg0, s32 arg1, void *arg2);
s32 func_08945908(s32 *arg0, s32 arg1);

static inline H *getState() {
    H *h = D_08AD1F14[0];
    return h != NULL ? h : NULL;
}

void func_0891FD6C(A *arg0, B *arg1) {
    R_08920028 entry;
    s32 position;
    struct {
        f32 unk_00[16];
        u8 pad_40[0xC];
    } m;
    PickupList *pickups;
    u32 size;
    A *a0 = arg0;
    B *a1 = arg1;
    u32 i;
    s32 id;

    func_08858024(1);
    func_088581B0((s32)&m);
    func_08858024(2);
    func_08899E78(a1->unk_36B10, -m.unk_00[12] + D_089E6618[0], -1.0f);
    a0->unk_384 = 0;
    pickups = getState()->unk_14A0;
    i = 0;
    if (i < pickups->entryCount) {
        do {
            if (pickups->entries[i].quantity > 0) {
                id = pickups->entries[i].id;
                if (id != 0x14) {
                    size = a0->listSize;
                    if (size >= (u32)func_0891FD64()) {
                        break;
                    }
                    Item *item = (Item *)func_08945908(a0->unk_37C, id);
                    func_08920028(&entry, (*(Model **)((u8 *)a0 + 0x48))[item->unk_74].unk_08);
                    T *t = entry.unk_08;
                    volatile B *p1 = a1;
                    func_089205A4(t, id, (void *)func_088BCF94((s32)&p1->unk_36B60));
                    func_0891F3C4(&position, (L *)a0->list);
                    func_0891FF7C((L *)a0->list, (N *)position, &entry);
                    func_088CE1EC((void *)&p1->unk_36B20, entry.unk_08);
                    entry.unk_08->unk_14(10);
                    if (entry.unk_08 != NULL) {
                        --**(s32 *volatile *)&entry.unk_0C;
                        s32 *c = entry.unk_0C;
                        if ((c != NULL ? *c : 0) == 0) {
                            V *v = *(V *volatile *)&entry.unk_04;
                            s32 d = *(volatile s32 *)&entry.unk_00;
                            t = *(T *volatile *)&entry.unk_08;
                            v->unk_0C(t, c, d);
                            d = *(volatile s32 *)&entry.unk_00;
                            t = *(T *volatile *)&entry.unk_08;
                            func_08920334(t, d);
                        }
                    }
                }
            }
            i++;
        } while (i < pickups->entryCount);
    }
    a0->unk_378 = a1->unk_36B10;
    a0->unk_374 = 1;
}

}
