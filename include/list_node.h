#ifndef LIST_NODE_H
#define LIST_NODE_H

#include "common.h"

struct ListOwner {
    u8 pad_00[0x20];
    s32 unk_20;
};

struct ListNode {
    ListNode *unk_00;
    ListNode *unk_04;
    u8 pad_08[4];
    ListOwner *unk_0C;
};

static inline s32 detachNode(ListNode *n, void (*reset)(ListNode *)) {
    s32 r = 0;

    if (n->unk_00 != NULL) {
        n->unk_00->unk_04 = n->unk_04;
        r = 1;
    }
    if (n->unk_04 != NULL) {
        n->unk_04->unk_00 = n->unk_00;
        r = 1;
    }
    n->unk_0C = NULL;
    // The inlined cleanup checks the owner again after the link reset.
    ListOwner *owner = n->unk_0C;

    if (owner != NULL && (void *)owner != (void *)n) {
        s32 r2 = 0;

        if (n->unk_00 != NULL) {
            n->unk_00->unk_04 = n->unk_04;
            r2 = 1;
        }
        if (n->unk_04 != NULL) {
            n->unk_04->unk_00 = n->unk_00;
            r2 = 1;
        }
        n->unk_0C = NULL;
        ListOwner *nextOwner = n->unk_0C;

        if (nextOwner != NULL && (void *)nextOwner != (void *)n) {
            s32 r3 = 0;

            if (n->unk_00 != NULL) {
                n->unk_00->unk_04 = n->unk_04;
                r3 = 1;
            }
            if (n->unk_04 != NULL) {
                n->unk_04->unk_00 = n->unk_00;
                r3 = 1;
            }
            n->unk_0C = NULL;
            reset(n);
            if (r3 != 0) {
                nextOwner->unk_20--;
            }
        }
        n->unk_0C = NULL;
        n->unk_04 = NULL;
        n->unk_00 = NULL;
        if (r2 != 0) {
            owner->unk_20--;
        }
    }
    n->unk_0C = NULL;
    n->unk_04 = NULL;
    n->unk_00 = NULL;
    return r;
}

#endif
