#include "save_08914CD0.h"

void *func_0881F120(void *, const void *, u32);
u32 func_08822BC4(const char *);

void func_0891470C(SaveContext *save) {
    SaveStrings *strings;
    SaveMetadata *metadata;
    u32 len;

    strings = save->strings;
    metadata = &save->metadata;
    len = func_08822BC4(strings->title);
    func_0881F120(metadata->title, strings->title, len);
    metadata->title[len] = 0;
    len = func_08822BC4(strings->saveTitle);
    func_0881F120(metadata->saveTitle, strings->saveTitle, len);
    metadata->saveTitle[len] = 0;
    len = func_08822BC4(strings->detail);
    func_0881F120(metadata->detail, strings->detail, len);
    metadata->detail[len] = 0;
    metadata->unk_500 = 3;
}
