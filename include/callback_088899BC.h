#ifndef CALLBACK_088899BC_H
#define CALLBACK_088899BC_H

#include "common.h"

#ifdef __cplusplus
class O_08889878;
#else
struct O_08889878;
#endif

// Both method records in 0x0888926C save the same receiver.
struct Receiver_088899BC {
    u8 pad_00[0x660];
    char *unk_660;
    u8 pad_664[0x9F4 - 0x664];
    s32 pending;
};

#endif
