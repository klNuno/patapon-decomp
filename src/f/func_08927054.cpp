#include "list_node.h"

extern "C" {

void func_08926E0C(ListNode *);

s32 func_08927054(ListNode *arg0) {
    return detachNode(arg0, func_08926E0C);
}

}
