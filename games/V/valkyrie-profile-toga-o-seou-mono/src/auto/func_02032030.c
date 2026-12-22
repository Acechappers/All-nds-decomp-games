#include "m2c.h"

s32 func_02032030(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    return temp_r2;
}
