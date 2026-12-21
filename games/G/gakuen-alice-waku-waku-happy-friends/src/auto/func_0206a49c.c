#include "m2c.h"

extern M2C_UNK data_0214a0ac;

s32 func_0206a49c(s32 arg0, s32 arg1) {
    s32 var_r1;
    u32 temp_r2;

    temp_r2 = (u32) (8 - arg1) >> 8;
    var_r1  = 8;
    if (temp_r2 < 0x60U) {
        var_r1 = *((M2C_UNK *) ((s8 *) &data_0214a0ac + (temp_r2 * 4)));
    }
    return M2C_FIELD((arg0 + (var_r1 * 8)), s32 *, 0x10) + 0xC;
}
