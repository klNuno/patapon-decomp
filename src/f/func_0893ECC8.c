#include "common.h"

typedef struct {
    void *resource;
    s32 unk_04;
    s32 unk_08;
    f32 unk_0C;
} Object_0893ECC8;

void func_0882B9A8(void *);

void func_0893ECC8(Object_0893ECC8 *object) {
    if (object->resource != NULL) {
        func_0882B9A8(object->resource);
        object->resource = NULL;
        object->unk_04 = 0;
    }
    object->unk_0C = 0.0f;
    object->unk_08 = 0;
}
