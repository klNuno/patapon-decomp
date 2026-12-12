#include "list_node.h"

extern "C" {

void func_089CA6FC(ListNode *);

s32 func_089CA5B0(ListNode *arg0) {
    return detachNode(arg0, func_089CA6FC);
}

}
