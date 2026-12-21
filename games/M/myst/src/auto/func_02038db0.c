#include "m2c.h"

extern M2C_UNK data_020c84d0;

s32 func_02038db0(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 < 1) {
        return 0;
    }
    if (var_r0 > 5) {
        var_r0 = 5;
    }
    return *((M2C_UNK *) ((s8 *) &data_020c84d0 + (var_r0 * 4)));
}
