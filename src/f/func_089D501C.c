typedef short s16;
typedef int s32;

extern void func_0880416C(void *);
extern int func_08913F9C(s32, s32);

s32 func_089D501C(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        func_08913F9C(arg0 + 0x280, -1);
        if (arg1 > 0) {
            func_0880416C((void *)arg0);
        }
    }
    return arg0;
}
