#include "common.h"

typedef struct {
    s32 resource;
    s32 unk_04;
    s32 unk_08;
    f32 unk_0C;
} Object_0897595C;

void func_088CAD64(s32);

void func_0897595C(Object_0897595C *object) {
    if (object->resource != 0) {
        func_088CAD64(object->resource);
    }
    object->resource = 0;
    object->unk_08 = 0;
    object->unk_0C = 1.0f;
}
