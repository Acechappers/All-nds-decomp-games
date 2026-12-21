#include "m2c.h"

s32 func_02032a98(s32 arg0) {
    s32 var_r0;
    u32 temp_r2;

    temp_r2 = arg0 - 6;
    var_r0  = 0;
    if (temp_r2 > 7U) {
        return 0;
    }
    if ((1 << temp_r2) & 0xA9) {
        var_r0 = 1;
    }
    return var_r0;
}
