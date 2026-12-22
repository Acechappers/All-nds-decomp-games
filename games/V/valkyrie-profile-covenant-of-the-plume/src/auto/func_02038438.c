#include "m2c.h"

s32 func_02038438(void *arg0) {
    s32 temp_r2;

    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x1C0);
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    return temp_r2;
}
