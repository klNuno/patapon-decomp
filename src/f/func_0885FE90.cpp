#include "common.h"

extern "C" {

typedef struct {
    char path[0x40];
    s32 size;
    s32 offset;
} FileInfo;

struct Buffer_0885FE90 {
    s32 data;
    s32 capacity;
    u8 pad_08[8];
    s32 status;
    u8 pad_14[4];
    virtual void unk_08();
    virtual s32 unk_0C();
};

struct FileBuffer : Buffer_0885FE90 {
    FileInfo info;
};

struct Callback_0885FE90 {
    u8 pad_00[0x10];
    virtual void unk_08();
    virtual void unk_0C(Buffer_0885FE90 *, char *);
};

struct FileRequest {
    FileBuffer *buffer;
    u8 unk_04[0xC];
    s32 unk_10;
    u8 pad_14[4];
    s32 unk_18;
    u8 pad_1C[0x4C];
    s32 handle;
    char path[0x40];
    s32 state;
    s32 size;
    s32 offset;
    u8 unk_B8;
    u8 pad_B9[3];
    Callback_0885FE90 unk_BC;
    Callback_0885FE90 *unk_D0;
    char unk_D4[0x10];
    u8 unk_E4[4];
};

struct Obj_08862270;

void func_08822B3C(char *, char *);
u32 func_08822BC4(char *);
void func_08822D5C(char *, char *, s32);
s32 func_08858B9C(void);
s32 func_08858BA8(void);
s32 func_0885DD94(Buffer_0885FE90 *, s32, s32, s32);
s32 func_0885DE4C(void *);
void func_088601C4(void *);
s32 func_088602A0(char *);
s32 func_088602A8(char *);
u8 *func_0886095C(void);
s32 func_08861E28(void *, char *, s32);
s32 func_08861FFC(char *, s32, s32);
void func_0886207C(void *, s32, s32);
s32 func_088623E0(Obj_08862270 *, s32, char *, s32, u32, s32, void *);
void sceKernelDcacheWritebackAll(void);
extern char D_089F8A74[];
extern char D_089F8A90[];

static inline void resetRequest(FileRequest *arg0) {
    arg0->buffer = NULL;
    arg0->unk_10 = func_08858BA8();
    arg0->unk_18 = func_08858B9C();
    arg0->handle = -1;
    arg0->state = 0;
    func_08822B3C(arg0->path, D_089F8A74);
    func_0885DE4C(arg0->unk_04);
    arg0->size = 0;
}

void func_0885FE90(FileRequest *arg0) {
    u8 *manager = func_0886095C();
    s32 size;
    FileBuffer *buffer;
    s32 offset;
    s32 length;
    FileInfo *info;
    Callback_0885FE90 *callback;

    switch (arg0->state) {
    case 0:
        break;
    case 1:
        arg0->state = 2;
        break;
    case 2:
        if (arg0->buffer == NULL) {
            resetRequest(arg0);
            return;
        }
        size = func_08861E28(manager, arg0->path, -1);
        if (arg0->size == 0) {
            arg0->size = size - arg0->offset;
        }
        buffer = arg0->buffer;
        if (buffer->data == 0) {
            size = arg0->size;
            if (!func_0885DD94(buffer, size, (s32)D_089F8A90, size)) {
                return;
            }
        } else if (buffer->capacity < arg0->size) {
            buffer->status = 2;
        }
        if (arg0->buffer->unk_0C() == 1) {
            FileBuffer *o = arg0->buffer;
            offset = arg0->offset;
            length = arg0->size;
            info = &o->info;
            func_08822BC4(arg0->path);
            func_08822D5C(info->path, arg0->path, 0x3F);
            info->path[0x3F] = 0;
            info->size = length;
            info->offset = offset;
        }
        offset = arg0->offset;
        length = arg0->size;
        arg0->handle = func_088623E0((Obj_08862270 *)manager, 0, arg0->path,
            arg0->buffer->data, length, offset, arg0->unk_E4);
        if (arg0->handle == -1) {
            return;
        }
        arg0->state = 3;
        arg0->buffer->status = 1;
        return;
    case 3:
        if (func_08861FFC((char *)manager, arg0->handle, 1) == 6) {
            func_0886207C(manager, arg0->handle, 1);
            arg0->buffer->status = 0;
            buffer = arg0->buffer;
            if (arg0->unk_B8 != 0) {
                if (func_088602A8(arg0->unk_D4) != 0) {
                    callback = (Callback_0885FE90 *)func_088602A0(arg0->unk_D4);
                    callback->unk_0C(buffer, arg0->path);
                } else if (arg0->unk_D0 != NULL) {
                    arg0->unk_D0->unk_0C(buffer, arg0->path);
                } else {
                    callback = &arg0->unk_BC;
                    callback->unk_0C(buffer, arg0->path);
                }
            }
            func_088601C4(&arg0->unk_B8);
            resetRequest(arg0);
            sceKernelDcacheWritebackAll();
        } else if (func_08861FFC((char *)manager, arg0->handle, 1) == 7) {
            arg0->buffer->status = 2;
            resetRequest(arg0);
        }
        break;
    }
}

}
