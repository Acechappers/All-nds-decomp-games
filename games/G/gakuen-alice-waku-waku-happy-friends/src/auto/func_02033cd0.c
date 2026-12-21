#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */

s32 func_02033cd0(void *arg0) {
    void *temp_r2;

    temp_r2                      = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, s32 *, 0x24) = func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC));
    return 2;
}
