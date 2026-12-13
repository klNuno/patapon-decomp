#include "common.h"

extern "C" {

typedef void (*Cleanup)(void *, s16);

typedef struct {
    void *obj;
    void *unk_04;
    Cleanup destroy;
} Catch_088048B0;

/* Call the cleanup function for a live exception object. */
void __end__catch(Catch_088048B0 *arg0) {
    void *obj = arg0->obj;
    if (obj != NULL && arg0->destroy != NULL) {
        arg0->destroy(obj, -1);
    }
}

}
