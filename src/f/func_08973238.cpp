#include "common.h"

extern "C" {

typedef struct {
    u8 pad_00[0x44];
    s32 unk_44;
    u8 pad_48[4];
    f32 unk_4C;
} T_08973238;

s32 func_08973238(T_08973238 *arg0) {
    s32 temp = (s32)(1000.0f * arg0->unk_4C);
    if (temp < 800) {
        switch ((temp + arg0->unk_44) & 3) {
        case 0: return 0x1D;
        case 1: return 0x24;
        case 2: break;
        default: break;
        }
        return 0x20;
    } else {
        switch ((temp + arg0->unk_44) & 3) {
        case 0: return 0x1E;
        case 1: return 0x25;
        case 2: return 0x27;
        case 3: return 0x28;
        default: return 0x28;
        }
    }
}

}
