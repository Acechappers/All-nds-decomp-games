#include "m2c.h"

extern M2C_UNK data_020e130c;

s32 func_0203528c(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_020e130c, s32 *, 0x98);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
