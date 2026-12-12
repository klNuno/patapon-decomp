typedef unsigned char u8;
typedef int s32;

extern s32 func_0886F2FC(s32);
extern void func_089D6168(void *);

void func_089D5BC8(s32 arg0) {
    func_0886F2FC(arg0);
    if (*(u8 *)(arg0 + 0x1510) == 1) {
        func_089D6168((void *)(arg0 + 0x1514));
    }
}
