#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020f4160(void *arg0) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x300), 0x5A) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x310) = 1;
    M2C_FIELD(arg0, s32 *, 0x318) = 0;
    M2C_FIELD(arg0, s32 *, 0x320) = -0x30;
    M2C_FIELD(arg0, s32 *, 0x328) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0x31C) = -0x100;
    M2C_FIELD(arg0, s32 *, 0x324) = 0;
}
