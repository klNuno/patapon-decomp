#include "common.h"

extern "C" {

typedef struct Node {
    struct Node *unk_00;
} Node;

struct It {
    Node *unk_00;
};

struct L;

s32 func_0891D5A8(It *, It *);
It *func_0891D598(It *, It *);
void func_0891D338(It *, L *);
void func_0891D330(It *, L *);
s32 func_0891D55C(It, It);
typedef void (*F)(void *);
F func_0891D4E0(It, It, F);
s32 func_0891D4D8(It *);
void func_0891D4A8(s32, s32, s32);
void func_0891D554(void *);

inline It mk(Node *n) { It i; i.unk_00 = n; return i; }

struct L {
    Node *unk_00;
    u8 pad_04[4];
    s32 unk_08;
    s32 unk_0C;
    void erase(It &r, It first, It last) {
        if (func_0891D5A8(&first, &last)) {
            func_0891D598(&r, &last);
            return;
        }
        It b2;
        It e2;
        func_0891D338(&b2, this);
        func_0891D330(&e2, this);
        unk_0C -= func_0891D55C(b2, e2);
        func_0891D4E0(first, last, func_0891D554);
        s32 x = func_0891D4D8(&first);
        func_0891D4A8(unk_08, x, func_0891D4D8(&last));
        func_0891D598(&r, &last);
    }
};

void func_0891D3CC(L *arg0) {
    It r;

    arg0->erase(r, mk(arg0->unk_00), mk((Node *)arg0));
}

}
