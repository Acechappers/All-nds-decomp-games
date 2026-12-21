#include "m2c.h"

s32 func_0202a268(s32, M2C_UNK, void *, M2C_UNK, s32, void *, s32); /* extern */

void func_020faf60(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) == -1) {
        M2C_FIELD(arg0, s32 *, 0x88) = func_0202a268(M2C_FIELD(arg0, s32 *, 0x1C), 7, arg0 + 0x84, 0x10, 0x3C, arg0 + 0x8C, 0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x1F4;
    M2C_FIELD(arg0, s32 *, 0x40) = 2;
    M2C_FIELD(arg0, s32 *, 0x44) = 6;
}
