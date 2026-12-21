#include "m2c.h"

extern M2C_UNK data_020ca2a8;

s32 func_02025728(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_020ca2a8, s32 *, 0x1C) != 0) {
        M2C_FIELD(&data_020ca2a8, s32 *, 0x1C) = 0;
        var_r0                                 = 1;
    }
    return var_r0;
}
