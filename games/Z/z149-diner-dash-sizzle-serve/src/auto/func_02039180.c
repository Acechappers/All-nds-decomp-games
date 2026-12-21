#include "m2c.h"

s32 func_02039180(void *arg0) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0xC);
    return ((temp_r2 + M2C_FIELD(arg0, u8 *, 0xD)) * 0x14) + temp_r2;
}
