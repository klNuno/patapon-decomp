#include "common.h"

extern "C" {

void func_08866028(void *);
struct Obj_088A0400;
void func_088A0400(struct Obj_088A0400 *);
void func_088A04EC(s32 arg0);

void func_089675B8(void *arg0)
{
    func_08866028(arg0);
    func_088A0400((struct Obj_088A0400 *)arg0);
    func_088A04EC((s32)arg0);
}

}
