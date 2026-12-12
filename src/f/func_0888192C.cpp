#include "list_node.h"

extern "C" {

void func_088816E4(ListNode *);

s32 func_0888192C(ListNode *arg0) {
    return detachNode(arg0, func_088816E4);
}

}
