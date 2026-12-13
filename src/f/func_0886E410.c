#include "common.h"

typedef struct Node_0886E410 {
    struct Node_0886E410 *next;
    struct Node_0886E410 *previous;
    u8 pad_08[0xC];
} Node_0886E410;

typedef struct {
    u8 pad_00[0xC];
    Node_0886E410 nodes[128];
    Node_0886E410 *storage;
} Pool_0886E410;

Node_0886E410 *func_0886E410(Pool_0886E410 *pool) {
    return pool->storage;
}
