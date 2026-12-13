#include "archive_0888B8C4.h"

void func_0888B1AC(Cursor_0888B8C4 *cursor, Archive_0888B8C4 *archive, u32 index) {
    s8 *p;
    Entry_0888B8C4 *e;
    s32 *q;

    cursor->index = index;
    cursor->archive = archive;
    cursor->entry = NULL;
    cursor->node = NULL;
    if (cursor->index < 0) {
        cursor->index = 0;
    } else if ((u32)cursor->archive->count < (u32)cursor->index) {
        cursor->index = cursor->archive->count;
    }
    if (index < (u32)cursor->archive->count) {
        cursor->entry = &cursor->archive->entries[index];
    }
    if (cursor->archive->flags & 1) {
        e = cursor->entry;
        if (e != NULL && (q = &e->nameOffset, e->nameOffset != 0)) {
            p = (s8 *)cursor->archive + *q;
            cursor->node = p;
            if (*p >= 0) {
                cursor->depth = *p;
            }
        }
    }
}
