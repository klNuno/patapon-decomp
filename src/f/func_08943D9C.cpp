#include "list_node.h"

extern "C" {

void func_08943B54(ListNode *);

s32 func_08943D9C(ListNode *arg0) {
    return detachNode(arg0, func_08943B54);
}

}
