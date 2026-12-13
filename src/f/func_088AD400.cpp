#include "common.h"

extern "C" {

typedef struct {
    u16 unk_00[0x40];
} Text;

struct TextPair {
    Text unk_00;
    Text unk_80;
};

typedef struct {
    u32 unk_00;
    TextPair unk_04;
} Entry;

typedef struct {
    u8 pad_00[0x2090];
    Entry *unk_2090;
    s32 unk_2094;
} Table;

struct Order {};

Entry *func_088AD554(Table *);
void func_088AD55C(Table *, const Entry *);
Entry *func_088AD5C0(Entry *, const u32 *, const TextPair &);
Entry *func_088AD5F8(Table *);
Entry *func_088AD614(Table *, u32 *);
u32 func_088B06CC(u16 *, const u16 *);
void func_088B0EAC(Entry *, Entry *, Order);
extern Table D_08AD479C[];

void func_088AD400(u32 arg0, const u16 *arg1, const u16 *arg2) {
    Entry *found;
    Text second;
    Text first;
    u32 key;
    Entry entry;
    TextPair *pair;

    func_088B06CC(first.unk_00, arg1);
    func_088B06CC(second.unk_00, arg2);
    key = arg0;
    found = func_088AD614(D_08AD479C, &key);
    if (found != func_088AD5F8(D_08AD479C)) {
        pair = &found->unk_04;
    } else {
        func_088AD55C(D_08AD479C, func_088AD5C0(&entry, &key, TextPair()));
        func_088B0EAC(func_088AD554(D_08AD479C), func_088AD5F8(D_08AD479C), Order());
        pair = &func_088AD614(D_08AD479C, &key)->unk_04;
    }
    pair->unk_00 = first;
    pair->unk_80 = second;
}

}
