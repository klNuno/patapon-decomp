#include "common.h"

extern "C" {

class C_088082EC {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 v1C();
};

typedef struct {
    u8 pad_00[0xC];
} S_088082EC;

extern char D_089F5FA0[];
extern char D_089F5FC8[];
void *func_0880B068(u8 **, s16);
void *func_0880B0D4(S_088082EC *, char *);
void __throw(char *, void *, void *(*)(u8 **, s16));
void func_0880AC0C(C_088082EC *, s32);

void func_088082EC(C_088082EC *arg0, s32 arg1) {
    S_088082EC sp14;

    if (arg0->v1C() < 0) {
        __throw(D_089F5FA0, func_0880B0D4(&sp14, D_089F5FC8), func_0880B068);
    }
    func_0880AC0C(arg0, arg1);
}

}
