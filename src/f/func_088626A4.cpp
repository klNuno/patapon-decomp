#include "file_request_08862AD4.h"

extern "C" {

inline void *operator new(unsigned int, void *p) { return p; }

void func_088626A4(Obj_088626A4 *arg0) {
    Node_088626A4 *pos;
    s32 *p;
    s32 *end;
    Node_088626A4 *node;
    Node_088626A4 *prev;

    pos = arg0->unk_700.unk_00;
    pos = pos == (Node_088626A4 *)&arg0->unk_700 ? pos : pos->unk_00;
    p = arg0->unk_E8->unk_84;
    end = p + arg0->unk_E8->unk_88;
    if (p != end) {
        for (; p != end; p++) {
            node = arg0->unk_708->unk_00;
            if (node != arg0->unk_708) {
                if (node->unk_00 != NULL) {
                    node->unk_00->unk_04 = node->unk_04;
                }
                if (node->unk_04 != NULL) {
                    node->unk_04->unk_00 = node->unk_00;
                }
                node->unk_00 = NULL;
                node->unk_04 = NULL;
            } else {
                node = NULL;
            }
            prev = pos->unk_04;
            arg0->unk_70C++;
            prev->unk_00 = node;
            pos->unk_04 = node;
            node->unk_00 = pos;
            node->unk_04 = prev;
            new (&node->unk_08) s32(*p);
        }
    }
    arg0->unk_E8 = NULL;
}

}
