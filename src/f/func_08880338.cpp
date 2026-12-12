#include "list_node.h"

extern "C" {

void func_08880160(ListNode *);

s32 func_08880338(ListNode *arg0) {
    return detachNode(arg0, func_08880160);
}

}
