#include "m2c.h"

s32 func_02031680(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    return temp_r2;
}
