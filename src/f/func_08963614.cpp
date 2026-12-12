#include "list_node.h"

extern "C" {

void func_089633CC(ListNode *);

s32 func_08963614(ListNode *arg0) {
    return detachNode(arg0, func_089633CC);
}

}
