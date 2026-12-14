#include "common.h"

extern "C" {

typedef struct {
    u32 unk_00;
    u8 unk_04[4];
} Str_0893AFEC;

typedef struct Node_0893AFEC {
    struct Node_0893AFEC *unk_00;
    struct Node_0893AFEC *unk_04;
    Str_0893AFEC unk_08;
} Node_0893AFEC;

typedef struct {
    Node_0893AFEC *unk_00;
} It_0893AFEC;

s32 func_0881F08C(void *, void *, u32);

inline s32 cmp_0893AFEC(Str_0893AFEC &a, Str_0893AFEC &b) {
    u32 temp = b.unk_00;
    u32 temp2 = a.unk_00;
    return func_0881F08C(a.unk_04, b.unk_04, temp < temp2 ? temp2 : temp);
}

struct Pred_0893AFEC {
    Str_0893AFEC *unk_00;
    s32 unk_04;

    bool operator()(Str_0893AFEC &s) {
        return cmp_0893AFEC(*unk_00, s) == 0;
    }
};

It_0893AFEC func_0893AFEC(It_0893AFEC first, It_0893AFEC last, Pred_0893AFEC pred) {
    while (first.unk_00 != last.unk_00 && !pred(*(Str_0893AFEC *)(u32)&first.unk_00->unk_08)) {
        first.unk_00 = first.unk_00->unk_00;
    }
    return first;
}

}
