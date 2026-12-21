#include "m2c.h"

s8 func_02059b14(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s8 *, 0x2A) + arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x64) {
        var_r1 = 0x64;
    }
    M2C_FIELD(arg0, s8 *, 0x2A) = (s8) var_r1;
    return M2C_FIELD(arg0, s8 *, 0x2A);
}
