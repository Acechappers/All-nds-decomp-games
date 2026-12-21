#include "m2c.h"

s32 func_020652d8(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if (arg1 == 0) {
        var_r2 = 0;
    }
    return M2C_FIELD(((var_r2 * 0x14) + arg0), s32 *, 8);
}
