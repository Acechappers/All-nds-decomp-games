#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020d4944(void *arg0) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x95C), 0x5A) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x968) = 5;
    M2C_FIELD(arg0, s32 *, 0x96C) = 4;
    M2C_FIELD(arg0, s32 *, 0x970) = 3;
    M2C_FIELD(arg0, s32 *, 0x974) = 0;
    M2C_FIELD(arg0, s8 *, 0x988)  = 8;
    M2C_FIELD(arg0, s8 *, 0x989)  = 0;
    M2C_FIELD(arg0, s32 *, 0x998) = -0x30;
    M2C_FIELD(arg0, s32 *, 0x9A0) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0x994) = -0x100;
    M2C_FIELD(arg0, s32 *, 0x99C) = 0;
    M2C_FIELD(arg0, s32 *, 0x9BC) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C0) = -1;
}
