#include "m2c.h"

s32 func_02000dd4(s32 arg0, s32 arg1) {
    s32 temp_r2;
    u32 temp_r1;
    void *temp_r1_2;

    if (arg0 == 0) {
        return 1;
    }
    temp_r2 = 4 - (arg0 & 3);
    temp_r1 = arg1 - temp_r2;
    if (temp_r1 < 0xCU) {
        return 2;
    }
    *(s32 *) (arg0 + temp_r2)      = (temp_r1 - 0xC) & ~3;
    temp_r1_2                      = arg0 + temp_r2;
    M2C_FIELD(temp_r1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 8) = 0;
    return 0;
}