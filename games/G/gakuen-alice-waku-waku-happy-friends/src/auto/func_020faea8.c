#include "m2c.h"

s32 *func_020faabc(void *, s32);                    /* extern */

void func_020faea8(void *arg0) {
    if (*func_020faabc(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x60) + 1) == 0xFFFF) {
        M2C_FIELD(arg0, s32 *, 0x40) = 5;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = -0x10;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = 4;
}
