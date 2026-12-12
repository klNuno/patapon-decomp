#include "list_node.h"

extern "C" {

void func_089C352C(ListNode *);

s32 func_089C33E0(ListNode *arg0) {
    return detachNode(arg0, func_089C352C);
}

}
