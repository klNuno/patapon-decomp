#include "layout_08895090.h"

struct LayoutObject_08895090 {
    u8 pad_00[0x14C8];
    s32 id;
    u8 pad_14CC[0x270];
    LayoutRecord_08895090 record;
};

template <class T>
struct LayoutNode_08895090 {
    LayoutNode_08895090 *prev;
    LayoutNode_08895090 *next;
    T *value;

    s32 sameValueAndNext(LayoutNode_08895090 *arg0) {
        s32 temp = 0;
        if (value == arg0->value && next == arg0->next) {
            temp = 1;
        }
        return temp;
    }

    s32 equals(LayoutNode_08895090 *arg0) {
        s32 temp = 0;
        if (sameValueAndNext(arg0) && prev == arg0->prev) {
            temp = 1;
        }
        return temp;
    }

    bool differs(LayoutNode_08895090 *arg0) { return !(bool)equals(arg0); }
};

struct LayoutLists_08895090 {
    u8 pad_00[0xCBC];
    LayoutNode_08895090<LayoutObject_08895090 *> unk_CBC;
    u8 pad_CC8[0x6A98];
    LayoutNode_08895090<LayoutRecord_08895090> unk_7760;

    LayoutNode_08895090<LayoutObject_08895090 *> *objectEnd() { return &unk_CBC; }
    LayoutNode_08895090<LayoutRecord_08895090> *recordEnd() { return &unk_7760; }
};

extern "C" LayoutRecord_08895090 *func_08895090(LayoutLists_08895090 *arg0, s32 id, s32 directOnly) {
    struct { LayoutNode_08895090<LayoutRecord_08895090> *it; } p;
    struct { LayoutNode_08895090<LayoutObject_08895090 *> *it; } q;
    LayoutRecord_08895090 *r;
    LayoutObject_08895090 *u;

    for (p.it = arg0->unk_7760.next; p.it->differs(arg0->recordEnd()); ) {
        r = *(LayoutRecord_08895090 *volatile *)&p.it->value;
        if (id == r->id) {
            return r;
        }
        if (p.it != NULL) {
            p.it = p.it->next;
        }
    }
    if (directOnly != 0) {
        return NULL;
    }
    for (q.it = arg0->unk_CBC.next; q.it->differs(arg0->objectEnd()); ) {
        u = *(*(LayoutObject_08895090 **volatile *)&q.it->value);
        if (id == u->id) {
            return &u->record;
        }
        if (q.it != NULL) {
            q.it = q.it->next;
        }
    }
    return NULL;
}
