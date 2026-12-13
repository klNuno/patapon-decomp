#include "point_088D5794.h"
#include "matrix_089101E0.h"
#include "view_0890FEBC.h"

extern "C" {
void func_0886575C(s32, s32, s32);
s32 func_0890D058(s32);
void func_08865870(void);
extern char D_08A000EC[];

void func_0890FED4(Object_0890FEBC *object) {
    f32 scale = 0.0f;

    switch (object->unk_718) {
    case 1:
        return;
    case 2:
        scale = object->unk_714 == 0 ? 0.0f : (f32)object->unk_710 / (f32)object->unk_714;
        break;
    case 5:
        scale = object->unk_714 == 0 ? 0.0f : (f32)object->unk_710 / (f32)object->unk_714;
        scale = 1.0f - scale;
        break;
    case 4:
        scale = 1.0f;
        break;
    }

    const Point_088D5794 point __attribute__((aligned(16))) = func_088D5794(object, 0);
    M_089114C4 matrix __attribute__((aligned(16)));
    V_089114C4 rotation __attribute__((aligned(16)));
    V_089114C4 position __attribute__((aligned(16)));

    position.unk_00 = point.unk_00;
    position.unk_04 = point.unk_04;
    position.unk_08 = 0.0f;
    position.unk_0C = 1.0f;
    rotation.unk_00 = 0.0f;
    rotation.unk_04 = 0.0f;
    rotation.unk_08 = 0.0f;
    rotation.unk_0C = 1.0f;
    matrix.unk_00[0][3] = 0.0f;
    matrix.unk_00[1][3] = 0.0f;
    matrix.unk_00[2][3] = 0.0f;
    func_08866B54(&matrix, 3, (char *)&position);
    func_089101E0(&rotation, 0, &matrix);
    matrix.unk_00[0][0] = scale;
    matrix.unk_00[1][1] = scale;

    object->unk_8F0.unk_18(D_08A000EC);
    func_0886575C(0, 1, 1);
    func_088651A4((void *)func_0890D058(10), &matrix, NULL, 0, 1);
    func_088651A4((void *)func_0890D058(11), &matrix, NULL, 0, 1);
    func_088651A4((void *)func_0890D058(12), &matrix, NULL, 0, 1);
    func_088651A4((void *)func_0890D058(13), &matrix, NULL, 0, 1);
    func_088651A4((void *)func_0890D058(6), &matrix, NULL, 0, 1);
    func_088651A4((void *)func_0890D058(7), &matrix, NULL, 0, 1);
    func_088651A4((void *)func_0890D058(8), &matrix, NULL, 0, 1);
    func_088651A4((void *)func_0890D058(9), &matrix, NULL, 0, 1);
    func_08865870();
}
}
