#include "archive_0888B8C4.h"

extern "C" {

s32 func_0881AD24(s32);
char *func_08822918(char *, char *);
char *func_08822B3C(char *, char *);
u32 func_08822BC4(char *);
extern s8 D_089FA274[];

}

inline s32 Name_0888B8C4::inside(char *p) {
    if (p < (char *)data || (char *)(length + (u32)this + 4) <= p) {
        return 0;
    }
    return 1;
}

inline Name_0888B8C4 &Name_0888B8C4::assign(char *src) {
    u32 len = func_08822BC4(src);
    switch (inside(src)) {
    default:
        return *this;
    case 0:
        break;
    }
    func_0881F120(data, src, len);
    length = len;
    ((s8 *)(len + (u32)this))[4] = D_089FA274[0];
    return *this;
}

extern "C" char *func_0888B8C4(Cursor_0888B8C4 *cursor, Name_0888B8C4 *name) {
    char buf[0x40];
    s8 *p;
    s32 n;

    if (!(cursor->archive->flags & 1)) {
        return NULL;
    }
    name->assign((char *)cursor->node + 7);
    n = func_0881AD24(*cursor->node) - 1;
    p = cursor->node;
    while (n > 0 && *p != 1) {
        while (*p != n) {
            p -= p[1];
        }
        func_08822B3C(buf, (char *)p + 7);
        name->assign(func_08822918(buf, (char *)name->data));
        n--;
    }
    return (char *)name->data;
}
