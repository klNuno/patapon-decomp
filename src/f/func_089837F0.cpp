#include "common.h"

extern "C" {

class View_089837F0 {
public:
    u8 pad_00[0x54];
    f32 unk_54;
    u8 pad_58[4];
    f32 unk_5C;
    u8 pad_60[0x20];
    virtual void unk_08();
    virtual void unk_0C(u32);
    virtual void unk_10();
    virtual void unk_14(s32, s32);
};

class Receiver_089837F0 {};

typedef struct {
    u8 pad_00[0x48];
    s32 unk_48;
} Resource_089837F0;

struct Panel_089837F0 {
    u8 pad_00[0x40];
    View_089837F0 unk_40;
    u8 pad_C4[0x10C];
    View_089837F0 unk_1D0;
    u8 pad_254[0x10C];
    Receiver_089837F0 *unk_360;
    void (Receiver_089837F0::*unk_364)();
    u8 unk_370;
    u8 pad_371[3];
    f32 unk_374;
    f32 unk_378;
    Receiver_089837F0 *unk_37C;
    void (Receiver_089837F0::*unk_380)();
    u8 unk_38C;
    u8 pad_38D[3];
    f32 unk_390;
    f32 unk_394;
    u8 pad_398[8];
    char unk_3A0[0xD70];
    View_089837F0 unk_1110;
    u8 pad_1194[0xBFC];
    View_089837F0 unk_1D90;
    u8 pad_1E14[0x1F90];
    s32 unk_3DA4;
    u8 pad_3DA8[0xA0];
    Resource_089837F0 *unk_3E48;
};

typedef struct {
    u8 pad_00[0x400];
    View_089837F0 unk_400;
    u8 pad_484[0x60];
    s32 unk_4E4;
    s32 unk_4E8;
    u8 pad_4EC[0xA4];
    s32 unk_590;
} Slot_089837F0;

void func_08865FE4(void *, s32);
void func_08866028(void *);
void func_08913708(char *, u32);
s32 func_08913AE0(char *);
void func_08974648(void *, f32, f32);
void func_08974844(void *, void *, f32);
void func_089748C0(void *, s32);
extern u8 D_08ADB270[];

void func_089837F0(Panel_089837F0 *arg0, u32 ticks, char *arg2) {
    f32 next390, next374;
    f32 elapsed, deltaTicks;
    s32 i;
    Resource_089837F0 **resource;
    Slot_089837F0 *slot;
    Panel_089837F0 *panel;

    panel = arg0;
    if (arg0->unk_3DA4 != 0) {
        if (panel->unk_38C == 1) {
            elapsed = panel->unk_390;
            deltaTicks = (f32)ticks;
            next390 = elapsed + deltaTicks / 4800.0f;
            panel->unk_390 = *(next390 < panel->unk_394 ? &next390 : &panel->unk_394);
            if (panel->unk_390 >= panel->unk_394 && panel->unk_380) {
                (panel->unk_37C->*panel->unk_380)();
            }
        }
        if (panel->unk_370 == 1) {
            elapsed = panel->unk_374;
            deltaTicks = (f32)ticks;
            next374 = elapsed + deltaTicks / 4800.0f;
            panel->unk_374 = *(next374 < panel->unk_378 ? &next374 : &panel->unk_378);
            if (panel->unk_374 >= panel->unk_378 && panel->unk_364) {
                (panel->unk_360->*panel->unk_364)();
            }
        }

        func_08913708(panel->unk_3A0, ticks);
        /* The child tests the active flag saved at the start of this update. */
        switch (panel->unk_3DA4) {
        case 1:
            if (func_08913AE0(panel->unk_3A0)) {
                panel->unk_3DA4 = 2;
            } else {
                return;
            }
            break;
        default:
            break;
        }
        panel->unk_40.unk_0C(ticks);
        panel->unk_1D0.unk_0C(ticks);

        i = 0;
        slot = (Slot_089837F0 *)panel;
        resource = &panel->unk_3E48;
        do {
            func_089748C0(&panel->unk_1110, ticks);
            panel->unk_1110.unk_0C(ticks);
            func_089748C0(&slot->unk_400, ticks);
            slot->unk_400.unk_0C(ticks);
            func_089748C0(&panel->unk_1D90, ticks);
            panel->unk_1D90.unk_0C(ticks);
            switch (slot->unk_590) {
            case 1:
                slot->unk_590 = 2;
                break;
            case 2:
                if (slot->unk_4E8 == slot->unk_4E4) {
                    func_08974844(&slot->unk_400, D_08ADB270, 0.25f);
                    slot->unk_590 = 3;
                }
                break;
            case 4:
                if (slot->unk_400.unk_5C <= slot->unk_400.unk_54) {
                    func_08865FE4(&slot->unk_400, (*resource)->unk_48);
                    slot->unk_400.unk_14(0, 1);
                    func_08974648(&slot->unk_400, 0.0f, 0.0f);
                    func_08974648(&slot->unk_400, 6.2831855f, 1.0f);
                    slot->unk_590 = 5;
                }
                break;
            case 5:
                break;
            case 6:
                if (slot->unk_4E8 == slot->unk_4E4) {
                    func_08866028(&slot->unk_400);
                    slot->unk_590 = 0;
                }
                break;
            }
            ++i;
            panel = (Panel_089837F0 *)((u8 *)panel + 0x190);
            slot = (Slot_089837F0 *)((u8 *)slot + 0x1A0);
        } while (i < 8);
    }
}

}
