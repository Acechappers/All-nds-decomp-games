#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_02099af8(s32 arg0, void *arg1) {
    if (func_02029988(M2C_FIELD(arg1, s32 *, 0x14), 0x5A) == 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x1CC) = 5;
    M2C_FIELD(arg1, s32 *, 0x1E8) = 0xC;
    M2C_FIELD(arg1, s32 *, 0x1EC) = 0xF0;
}
