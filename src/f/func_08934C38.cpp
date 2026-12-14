#include "common.h"

extern "C" {

class Renderer_08934C38 {
public:
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14(void *, s32);
};

struct Obj_08934C38 {
    u8 pad_00[4];
    Renderer_08934C38 *unk_04;
    void *unk_08;
};

struct Point_08934C38 {
    f32 x;
    f32 y;
};

struct Vec4_08934C38 {
    f32 x, y, z, w;
};

typedef struct {
    f32 unk_00[4];
    f32 unk_10[4];
    f32 unk_20[4];
    f32 unk_30[4];
    u8 pad_40[0x10];
} Matrix_08934C38;

extern f32 D_089E79F4[];
extern f32 D_089E7B20[];

void func_08814BB4(s32);
void func_08814C0C(s32);
void func_088651A4(void *, Matrix_08934C38 *, void *, s32, s32);
void func_0886575C(s32, s32, s32);
void func_08865870(void);
void func_08866B54(Matrix_08934C38 *, s32, void *);
void func_08934D28(const Vec4_08934C38 *, s32, Matrix_08934C38 *);

void func_08934C38(Obj_08934C38 *arg0, const volatile Point_08934C38 *origin) {
    Matrix_08934C38 matrix;
    Vec4_08934C38 rotation;
    Vec4_08934C38 translation;

    arg0->unk_04->unk_14(arg0->unk_08, 0);
    func_0886575C(0, 1, 1);
    func_08814C0C(6);

    f32 y = origin->y;
    f32 ty = 21.0f;
    ty += y;
    f32 tx = 13.0f;
    f32 x = origin->x;
    tx += x;

    translation.y = ty;
    translation.x = tx;
    translation.w = 1.0f;
    rotation.w = 1.0f;
    translation.z = 0.0f;
    rotation.x = 0.0f;
    rotation.y = 0.0f;
    rotation.z = 0.0f;
    matrix.unk_00[3] = 0.0f;
    matrix.unk_10[3] = 0.0f;
    matrix.unk_20[3] = 0.0f;

    func_08866B54(&matrix, 3, &translation);
    func_08934D28(&rotation, 0, &matrix);
    func_088651A4(D_089E79F4, &matrix, D_089E7B20, 0, 1);
    func_08865870();
    func_08814BB4(6);
}

}
