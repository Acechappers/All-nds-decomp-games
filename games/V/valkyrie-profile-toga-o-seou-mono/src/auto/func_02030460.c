#include "m2c.h"

s32 func_02030460(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return temp_r2;
}
