#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020abf68(void *arg0) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x954), 0x5A) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x960) = 5;
    M2C_FIELD(arg0, s32 *, 0x964) = 4;
    M2C_FIELD(arg0, s32 *, 0x968) = 3;
    M2C_FIELD(arg0, s32 *, 0x96C) = 0;
    M2C_FIELD(arg0, s8 *, 0x970)  = 8;
    M2C_FIELD(arg0, s8 *, 0x971)  = 0;
    M2C_FIELD(arg0, s32 *, 0x980) = -0x30;
    M2C_FIELD(arg0, s32 *, 0x988) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0x97C) = -0x100;
    M2C_FIELD(arg0, s32 *, 0x984) = 0;
    M2C_FIELD(arg0, s32 *, 0x9A8) = -1;
    M2C_FIELD(arg0, s32 *, 0x9AC) = -1;
}
