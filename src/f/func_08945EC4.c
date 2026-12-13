typedef short s16;
typedef int s32;

extern void func_0880416C(void *);
extern int func_089458C8(s32, s32);

s32 func_08945EC4(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        func_089458C8(arg0 + 4, -1);
        if (arg1 > 0) {
            func_0880416C((void *)arg0);
        }
    }
    return arg0;
}
