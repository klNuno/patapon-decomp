#include "list_node.h"

extern "C" {

void func_08961CB8(ListNode *);

s32 func_08961F00(ListNode *arg0) {
    return detachNode(arg0, func_08961CB8);
}

}
