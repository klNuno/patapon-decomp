#include "list_node.h"

extern "C" {

void func_088923A0(ListNode *);

s32 func_088925E8(ListNode *arg0) {
    return detachNode(arg0, func_088923A0);
}

}
