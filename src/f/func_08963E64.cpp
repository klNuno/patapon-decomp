#include "list_node.h"

extern "C" {

void func_08963C1C(ListNode *);

s32 func_08963E64(ListNode *arg0) {
    return detachNode(arg0, func_08963C1C);
}

}
