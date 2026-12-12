#include "list_node.h"

extern "C" {

void func_08895F6C(ListNode *);

s32 func_088961B4(ListNode *arg0) {
    return detachNode(arg0, func_08895F6C);
}

}
