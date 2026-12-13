typedef unsigned char u8;
typedef int s32;
typedef float f32;

f32 *func_08992A3C(void *, s32);

struct Arg3_0889E298;
u8 func_0889E344(void *arg0, void *object, struct Arg3_0889E298 *arg2, s32 arg3) {
    char *arg1 = (char *)object;
    s32 temp_v0_2;
    char *temp_v0;

    temp_v0 = *(char **)(arg1 + 0x3A0);
    if ((temp_v0 != 0) && (*(u8 *)(temp_v0 + 0x14CE) != 0)) {
        *(s32 *)(arg3 + 4) = 0;
        return 1;
    }
    temp_v0_2 = *(s32 *)(arg1 + 0x114);
    if (temp_v0_2 != 0) {
        func_08992A3C((void *)(temp_v0_2 + 0x14), 7);
    }
    return 0;
}
