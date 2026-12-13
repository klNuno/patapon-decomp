#include "common.h"

typedef struct {
    u8 pad_00[4];
    char *text;
} Pair;

typedef struct {
    u8 pad_00[0xCC];
    s32 unk_CC[2];
    u8 pad_D4[0x124 - 0xD4];
    u32 unk_124[3];
    u8 pad_130[4];
    u32 unk_134[3];
    u8 pad_140[0x10];
} Block;

typedef struct {
    u8 pad_00[0x1D6C];
    Block unk_1D6C;
    u32 unk_1EBC;
    f32 unk_1EC0;
    s32 unk_1EC4;
    u8 pad_1EC8[0x43C0 - 0x1EC8];
    u8 unk_43C0[0x20004 - 0x43C0];
    f32 unk_20004;
} S;

void *func_088586E8(void);
s32 func_089B53D8(s32 *);
void func_0886E1E8(s32 *, void *, s32 *);
void func_0886E1DC(s32 *, s32);
s32 func_0886E1C4(s32 *, s32 *);
s32 func_0886E1B8(s32 *);
void *func_0881F5C0(void *, s32, u32);
u32 func_08824364(const char *, char **, s32);
void func_0894DB50(void *, s32);
void func_0894CB08(void *, s32, s32);
void func_0894D014(char *, u32, u32);
void func_0894D028(char *, u32, u32);
void func_0894D03C(char *, u32, u32);
void func_0894D00C(char *, s32);

static inline u32 field(char **src, char *buf, s32 parse) {
    char *p = *src;
    char *dst;
    u32 value;

    while (*p == ';' || *p == '\r' || *p == '\n') {
        p++;
    }
    func_0881F5C0(buf, 0, 256);
    dst = buf;
    while (*p != ';') {
        *dst++ = *p++;
    }
    value = parse ? func_08824364(buf, NULL, 10) : 0;
    *src = p + 1;
    return value;
}

void func_0895587C(void *arg0) {
    S *obj = (S *)arg0;
    char buf[256];
    s32 key;
    s32 it;
    s32 end;
    char *map;
    char *p;

    map = (char *)func_089B53D8(func_088586E8()) + 0xBB8;
    key = 62;
    func_0886E1E8(&it, map + 4, &key);
    func_0886E1DC(&end, (s32)(map + 4));
    if (func_0886E1C4(&end, &it)) {
        p = ((Pair *)func_0886E1B8(&it))->text;
    } else {
        p = NULL;
    }
    obj->unk_20004 = (f32)field(&p, buf, 1) / 100.0f;
    field(&p, buf, 0);
    obj->unk_1EBC = field(&p, buf, 1);
    func_0894DB50(obj->unk_43C0, 0);
    obj->unk_1EC0 = obj->unk_20004;
    func_0894CB08(&obj->unk_1D6C, 0, 0);
    func_0894CB08(&obj->unk_1D6C, 1, 0);
    func_0894D014((char *)&obj->unk_1D6C, 2, 8);
    func_0894D028((char *)&obj->unk_1D6C, 4, 30);
    func_0894D03C((char *)&obj->unk_1D6C, 4, 30);
    func_0894D00C((char *)obj + 0x1D6C, 1);
    func_0894DB50(obj->unk_43C0, 0);
}
