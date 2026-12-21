#include "m2c.h"

extern M2C_UNK data_021c0208;

s32 func_02057764(s32 arg0) {
    s32 var_r0;
    u16 temp_r2;

    temp_r2 = *((u16 *) ((s8 *) &data_021c0208 + (arg0 * 2)));
    var_r0  = -1;
    if (temp_r2 == 0) {
        return 3;
    }
    if ((u32) temp_r2 < 0xFFFFU) {
        var_r0 = 0;
    }
    return var_r0;
}
