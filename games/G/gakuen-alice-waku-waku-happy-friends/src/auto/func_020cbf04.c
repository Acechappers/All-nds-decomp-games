#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020cbf04(void *arg0) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x594), 0x5A) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5A4) = 1;
    M2C_FIELD(arg0, s32 *, 0x5AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x5B4) = -0x30;
    M2C_FIELD(arg0, s32 *, 0x5BC) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0x5B0) = -0x100;
    M2C_FIELD(arg0, s32 *, 0x5B8) = 0;
}
