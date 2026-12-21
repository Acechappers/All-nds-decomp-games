#include "m2c.h"

void func_020a3b5c(void *arg0) {
    s32 temp_r2;

    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x214);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) M2C_FIELD(arg0, s32 *, 0x218);
    M2C_FIELD(arg0, s32 *, 0x218) = temp_r2;
}
