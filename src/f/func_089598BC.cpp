#include "path_0894828C.h"

extern "C" {

void func_0881C8B0(s32);
s32 func_0881CF00(char *, char *);
void func_0881CF78(s32, s32, s32, s32);
void func_0881D9D8(s32, s32, s32);
s32 func_0881DBA4(s32);
void func_088226BC(char *, char *, ...);
void *func_08858BCC(void);
s32 func_0885DE4C(void *);

extern char D_08A04C40[];
extern char D_08A04C44[];
extern char D_08A04C34[];
extern s8 D_08A04C30[];
extern u8 D_08A44AD8[];

struct E {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    u8 *unk_18;

    void init() {
        s32 temp = (s32)func_08858BCC();
        unk_18 = D_08A44AD8;
        unk_14 = 0;
        unk_00 = 0;
        unk_04 = 0;
        unk_08 = 0;
        unk_10 = 0;
        unk_0C = temp;
    }
};

struct Loader {
    u8 pad_00[0x10];
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32, s32, void *, s32);
};

struct V {
    u8 pad_00[0x80];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(s32, s32);
};

struct Model_089598BC : V {
    u8 pad_84[0xC];
    Loader *unk_90;
    u8 unk_94[0x1534 - 0x94];
    E *unk_1534;
    u32 unk_1538;
    u8 pad_153C[0x1DC0 - 0x153C];
};

s32 func_089598B4(void);
void func_08959754(Model_089598BC *);
void func_0881F120(void *, void *, u32);
void func_0895A30C(Model_089598BC *, char *);
s32 func_0885DD94(E *, s32, char *, s32);
s32 func_0897575C(s32 *);
s32 func_0893E8A8(s32 *);
Loader *func_08975794(Loader *);
Loader *func_0893E8E0(Loader *);
void *func_08827A50(s32, s32);
void func_08865FEC(char *, s32, s32);

s32 func_089598BC(Model_089598BC *arg0, s32 arg1) {
    char buf[1024];
    Path_0894828C path;
    Path_0894828C prefix;
    E e;

    if ((u8)func_089598B4() == 0) {
        return 0;
    }
    func_08959754(arg0);
    func_088226BC(buf, D_08A04C34, (char *)arg1);
    path.size = 0;
    func_0894828C(&path, (char *)arg1);
    u32 pos = path.findSlash();
    if (pos != (u32)-1) {
        func_08959C14(&prefix, &path, 0, pos + 1);
        u32 len = prefix.size;
        if (len > 1024) {
            len = 1024;
        }
        if (&path != &prefix) {
            func_0881F120(path.data, prefix.data, len);
            path.size = len;
            *(char *)(u32)(path.data + len) = D_08A04C30[0];
        }
        func_0895A30C(arg0, path.data);
    }
    s32 temp = func_0881CF00(buf, D_08A04C40);
    func_0881D9D8(temp, 0, 2);
    s32 len = func_0881DBA4(temp);
    func_0881D9D8(temp, 0, 0);

    e.unk_14 = 0;
    e.unk_00 = 0;
    e.unk_04 = 0;
    e.unk_08 = 0;
    e.unk_10 = 0;
    e.unk_0C = 0;
    e.unk_18 = D_08A44AD8;
    E *q = &arg0->unk_1534[arg0->unk_1538];
    if (q != NULL) {
        q->unk_18 = D_08A44AD8;
    }
    ++arg0->unk_1538;
    e.unk_18 = D_08A44AD8;
    func_0885DE4C(&e);
    ((volatile E *)&e)->unk_0C = 0;
    ((volatile E *)&e)->unk_14 = 0;

    q = arg0->unk_1534 + arg0->unk_1538 - 1;
    if (q != NULL) {
        q->init();
    }
    func_0885DD94(q, len, D_08A04C44, 139);
    func_0881CF78(q->unk_00, len, 1, temp);
    func_0881C8B0(temp);
    if (func_0897575C((s32 *)q->unk_00)) {
        Loader *p = (Loader *)func_08827A50(20, (s32)func_08858BCC());
        if (p != NULL) {
            p = func_08975794(p);
        }
        arg0->unk_90 = p;
    } else if (func_0893E8A8((s32 *)q->unk_00)) {
        Loader *p = (Loader *)func_08827A50(20, (s32)func_08858BCC());
        if (p != NULL) {
            p = func_0893E8E0(p);
        }
        arg0->unk_90 = p;
    }
    arg0->unk_90->v10(q->unk_00, len, arg0->unk_94, 1);
    func_08865FEC((char *)arg0, (s32)arg0->unk_90, 1);
    arg0->v14(0, 1);
    return 1;
}

}
