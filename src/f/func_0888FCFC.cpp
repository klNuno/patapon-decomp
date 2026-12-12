#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x114];
    void *unk_114;
} W0888FCFC;

typedef struct N0888FCFC {
    s32 unk_00;
    struct N0888FCFC *unk_04;
    W0888FCFC **volatile unk_08;

    int eq2(struct N0888FCFC *o) {
        int r = 0;
        if (unk_08 == o->unk_08 && unk_04 == o->unk_04) {
            r = 1;
        }
        return r;
    }
    int eq(struct N0888FCFC *o) {
        int r = 0;
        if (eq2(o) && unk_00 == o->unk_00) {
            r = 1;
        }
        return r;
    }
    bool ne(struct N0888FCFC *o) {
        return !(bool)eq(o);
    }
} N0888FCFC;

struct V0888FCFC {
    virtual void unk_08();
    virtual s32 unk_0C();
};

typedef struct {
    u8 pad_00[0x3B0];
    V0888FCFC unk_3B0;
    u8 pad_3B4[0x258];
    N0888FCFC unk_60C;
    u8 pad_618[0x78];
    u8 unk_690;

    N0888FCFC *end() { return &unk_60C; }
} T0888FCFC;

s32 func_088F5BA0(void *);

s32 func_0888FCFC(T0888FCFC *arg0, s32 arg1) {
    struct { N0888FCFC *unk_00; } it;

    s32 count;

    if (arg0->unk_690 == 0) {
        return 0;
    }
    if (arg1 != 0) {
        it.unk_00 = arg0->unk_60C.unk_04;
        count = 0;
        for (; it.unk_00->ne(arg0->end());) {
            if (func_088F5BA0((*it.unk_00->unk_08)->unk_114) == 0) {
                count++;
            }
            if (it.unk_00 != NULL) {
                it.unk_00 = it.unk_00->unk_04;
            }
        }
        return count;
    }
    return arg0->unk_3B0.unk_0C();
}

}
