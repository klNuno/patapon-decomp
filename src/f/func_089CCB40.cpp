#include "common.h"

struct Child_089CCB40 {
    u8 pad_00[0x80];
    virtual void unk_08();
    virtual void update(u32 ticks);
    virtual void draw();
};

struct Object_089CCB40 {
    u8 pad_00[0x50];
    Child_089CCB40 child;
    u8 pad_D4[0xC];
    f32 x;
    f32 y;
};

extern "C" void func_08855354(char *);
extern "C" char *func_08864E80(char *, char *);

extern "C" void func_089CCB40(Object_089CCB40 *object) {
    struct {
        f32 matrix[16];
        u8 pad_40[0x10];
    } local;

    func_08855354((char *)local.matrix);
    local.matrix[12] = object->x;
    local.matrix[13] = object->y;
    func_08864E80((char *)&object->child, (char *)local.matrix);
    object->child.draw();
}
