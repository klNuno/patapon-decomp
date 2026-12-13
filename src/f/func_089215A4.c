#include "common.h"

typedef struct {
    u8 pad_00[0x1500];
    char *input;
    u8 pad_1504[0x25010 - 0x1504];
    u32 page;
    u32 column;
    u32 soundSet;
    u32 bank;
    s32 soundId;
} PlaySeTest;

typedef struct {
    s32 type;
    u32 bank;
    s32 soundId;
} SoundRequest;

typedef struct T3 T3;

s32 func_08838E48(s32, u32);
void func_0883BDAC(s32);
void *func_088586E8(void);
void func_08878864(void *, u32, f32, s32, f32, f32);
void func_08878EDC(s32 *, char *, s32, SoundRequest *, f32, f32, f32, s32);
void func_08878FE0(T3 *arg0, void *arg1, f32 arg2);
void func_088792B8(s32 arg0, char *arg1, s32 arg2);
s32 func_0887ED88(char *, s32);
s32 func_0887ED98(char *, s32);
void func_0897CCA8(char *arg0, s32 arg1, f32 fparg0);
extern f32 func_0897CD20(void *, s32);
s32 func_089B53D8(s32 *);
extern f32 D_08A01C10[];
extern struct { s32 id; u8 pad_04[8]; } D_08A01C20[];
extern f32 D_08A022E8[];
extern struct { f32 unk_00; s32 unk_04; } D_08A022F0[];
extern s32 D_08A022F8[];
extern s32 D_08A022FC[];
extern f32 D_08A02300[];
extern s32 D_08AD8B98[];

s32 func_089215A4(PlaySeTest *arg0) {
    s32 handle;
    SoundRequest request;
    f32 level;
    s32 result;
    s32 soundSet;
    s32 bank;
    char *input;
    s32 manager;
    s32 channel;
    u32 selection;
    const f32 *limit;

    input = arg0->input;
    manager = func_089B53D8(func_088586E8());
    if (arg0->column == 0) {
        if (func_0887ED88(input, 0x40) != 0) {
            if (++arg0->page >= 9)
                arg0->page = 0;
        }
        if (func_0887ED88(input, 0x10) != 0) {
            if (arg0->page == 0)
                arg0->page = 8;
            else
                --arg0->page;
        }
    }
    if (func_0887ED98(input, 0x200) != 0)
        D_08A01C10[0] += 0.01f;
    if (func_0887ED98(input, 0x100) != 0)
        D_08A01C10[0] -= 0.01f;
    limit = D_08A022E8[1] < D_08A01C10[0] ? &D_08A022E8[1] : &D_08A01C10[0];
    limit = D_08A022F0[0].unk_00 < *limit ? limit : &D_08A022F0[0].unk_00;
    D_08A01C10[0] = *limit;
    selection = arg0->page;
    if (selection == 1) {
        arg0->column = 0;
        if (func_0887ED98(input, 0x80) != 0) {
            if (++D_08AD8B98[0] != 0)
                D_08AD8B98[0] = 0;
        }
        if (func_0887ED98(input, 0x20) != 0) {
            if (D_08AD8B98[0] <= 0)
                D_08AD8B98[0] = 0;
            else
                --D_08AD8B98[0];
        }
        if (func_0887ED88(input, 0x2000) != 0) {
            func_08878864((void *)manager, D_08A01C20[D_08AD8B98[0]].id, D_08A01C10[0], 2, 0.0f, 0.0f);
            if ((u32)D_08AD8B98[0] > 1U)
                D_08AD8B98[0] = 0;
        }
        if (func_0887ED88(input, 0x4000) != 0)
            func_08878FE0((T3 *)manager, (void *)D_08A01C20[D_08AD8B98[0]].id, 2.0f);
    } else if (selection == 0) {
        if (func_0887ED88(input, 0x4000) != 0)
            func_0883BDAC(0);
        if (func_0887ED88(input, 1) != 0)
            func_08878FE0((T3 *)func_089B53D8(func_088586E8()), (void *)0x270000, 8.0f);
        if (func_0887ED88(input, 0x20) != 0)
            ++arg0->column;
        if (func_0887ED88(input, 0x80) != 0)
            --arg0->column;
        if (arg0->column > 3U)
            arg0->column = 3;
        manager = func_089B53D8(func_088586E8());
        func_088792B8((s32)&handle, (char *)manager, arg0->soundSet + 0x40);
        selection = arg0->column;
        if (selection == 1) {
            if (func_0887ED98(input, 0x10) != 0 && arg0->soundSet != 0) {
                --arg0->soundSet;
                arg0->bank = 0;
                arg0->soundId = 0;
            }
            if (func_0887ED98(input, 0x40) != 0) {
                if (++arg0->soundSet >= 0x48) {
                    arg0->soundSet = 0x47;
                    arg0->bank = 0;
                    arg0->soundId = 0;
                }
            }
        } else if (selection == 2) {
            if (func_0887ED98(input, 0x10) != 0 && arg0->bank != 0) {
                --arg0->bank;
                arg0->soundId = 0;
            }
            if (func_0887ED98(input, 0x40) != 0) {
                if (++arg0->bank >= (u32)func_08838E48(handle, -1U)) {
                    arg0->bank = func_08838E48(handle, -1U) - 1;
                    arg0->soundId = 0;
                }
            }
        } else if (selection == 3) {
            if (func_0887ED98(input, 0x10) != 0 && arg0->soundId > 0)
                --arg0->soundId;
            if (func_0887ED98(input, 0x40) != 0) {
                if (++arg0->soundId >= func_08838E48(handle, *(volatile u32 *)&arg0->bank))
                    arg0->soundId = func_08838E48(handle, *(volatile u32 *)&arg0->bank) - 1;
            }
        }
        if (func_0887ED98(input, 0x8000) != 0) {
            s32 soundId = *(volatile s32 *)&arg0->soundId;
            s32 selectedHandle = handle;
            u32 selectedBank = *(volatile u32 *)&arg0->bank;
            request.soundId = soundId;
            request.bank = selectedBank;
            request.type = 2;
            func_08878EDC(&result, (char *)manager, selectedHandle, &request, 1.0f, 0.0f, 1.0f, 2);
        } else if (func_0887ED98(input, 0x2000) != 0) {
            func_08878864((void *)manager,
                          (((arg0->bank << 8) & 0xF00) | ((arg0->soundSet << 16) & 0xFF0000)) |
                              (u8)arg0->soundId,
                          D_08A01C10[0], 2, 0.0f, 0.0f);
        }
        soundSet = arg0->soundSet;
        arg0->soundSet = *(soundSet < D_08A022F0[0].unk_04 ? &D_08A022F0[0].unk_04 : &soundSet);
        arg0->soundId = *(arg0->soundId < D_08A022F8[0] ? &D_08A022F8[0] : &arg0->soundId);
        bank = arg0->bank;
        arg0->bank = *(bank < D_08A022FC[0] ? &D_08A022FC[0] : &bank);
    } else if (selection >= 2) {
        if (func_0887ED88(input, 0x20) != 0)
            arg0->column = 1;
        else if (func_0887ED88(input, 0x80) != 0)
            arg0->column = 0;
        if (arg0->column == 1) {
            channel = arg0->page - 2;
            level = func_0897CD20((char *)func_089B53D8(func_088586E8()) + 0x644, channel);
            if (func_0887ED98(input, 0x10) != 0)
                level += 0.01f;
            else if (func_0887ED98(input, 0x40) != 0)
                level -= 0.01f;
            limit = D_08A02300[0] < level ? &level : &D_08A02300[0];
            limit = *limit < D_08A02300[1] ? limit : &D_08A02300[1];
            level = *limit;
            func_0897CCA8((char *)func_089B53D8(func_088586E8()) + 0x644, channel, level);
        }
    }
    return 0x10000;
}
