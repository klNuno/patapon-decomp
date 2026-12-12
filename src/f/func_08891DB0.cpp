#include "list_node.h"

extern "C" {

void func_08891B68(ListNode *);

s32 func_08891DB0(ListNode *arg0) {
    return detachNode(arg0, func_08891B68);
}

}
