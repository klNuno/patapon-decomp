#include "list_node.h"

extern "C" {

void func_08867CBC(ListNode *);

s32 func_08867918(ListNode *arg0) {
    return detachNode(arg0, func_08867CBC);
}

}
