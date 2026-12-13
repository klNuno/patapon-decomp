typedef short s16;
typedef int s32;

extern void func_0880416C(void *);
extern void func_0885A3A4(s32);

s32 func_0885A2F0(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        func_0885A3A4(arg0);
        if (arg1 > 0) {
            func_0880416C((void *)arg0);
        }
    }
    return arg0;
}
