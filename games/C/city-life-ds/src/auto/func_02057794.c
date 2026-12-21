#include "m2c.h"

extern M2C_UNK data_021c0208;

s32 func_02057794(s32 arg0) {
    s32 var_r0;

    var_r0 = -1;
    if ((u32) * ((u16 *) ((s8 *) &data_021c0208 + (arg0 * 2))) < 0xFFFFU) {
        var_r0 = 0;
    }
    return var_r0;
}
