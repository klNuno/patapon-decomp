typedef int s32;

extern void func_08913DE8(char *, s32, s32);
extern s32 func_089140C0(s32, s32);

void func_089C6A28(char *arg0, s32 arg1, s32 arg2) {
    func_08913DE8(arg0, arg1, arg2);
    func_089140C0(*(s32 *)(arg0 + 4), 7);
}
