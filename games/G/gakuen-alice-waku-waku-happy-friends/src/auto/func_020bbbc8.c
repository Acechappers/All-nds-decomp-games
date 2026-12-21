#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020bbbc8(void *arg0, void *arg1) {
    if (func_02029988(M2C_FIELD(arg1, s32 *, 0x14), 0x8C) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1540), s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s32 *, 0x1CC)                            = 0;
    M2C_FIELD(arg1, s32 *, 0x1D0)                            = 0xA;
    M2C_FIELD(arg1, s32 *, 0x1D4)                            = -0x10;
    M2C_FIELD(arg1, s32 *, 0x1D8)                            = 0x1E;
}
