#include "view_08980154.h"

typedef struct {
    u8 pad_00[8];
    u8 *table;
} View_0890939C;

extern u8 D_08A467E4[];
void func_0880416C(void *);

View_0890939C *func_0890939C(View_0890939C *view, s16 release) {
    if (view != NULL) {
        view->table = D_08A467E4;
        func_08980154(view, 0);
        if (release > 0) {
            func_0880416C(view);
        }
    }
    return view;
}
