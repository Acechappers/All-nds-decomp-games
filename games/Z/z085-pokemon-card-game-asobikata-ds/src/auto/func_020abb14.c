/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

M2C_UNK func_020bd080();                            /* extern */
extern M2C_UNK data_020d2c48;

M2C_UNK *func_020abb14(s32 arg0) {
    M2C_UNK *var_r4;
    s32 var_r1;

    var_r4 = NULL;
    if (arg0 & 0x10) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if ((u32) (arg0 & ~0x10) <= 3U) {
        if (var_r1 == 0) {
            var_r4 = &data_020d2c48;
        } else {
            func_020bd080();
        }
    }
    return var_r4;
}
