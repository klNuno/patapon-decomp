#include "list_node.h"

extern "C" {

void func_088CD20C(ListNode *);

s32 func_088CCBAC(ListNode *arg0) {
    return detachNode(arg0, func_088CD20C);
}

}
