/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_0211c4dc(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r3;

    var_ip = 0;
loop_1:
    if (arg1 == M2C_FIELD(((var_ip * 0x38) + arg0), s32 *, 0x80)) {
        M2C_FIELD(arg0, s32 *, 0x77C) = var_ip;
        return var_ip;
    }
    var_ip += 1;
    if (var_ip >= 0x20) {
        var_r3 = 0;
    loop_5:
        if (M2C_FIELD(((var_r3 * 0x38) + arg0), s32 *, 0x80) == 0) {
            M2C_FIELD(arg0, s32 *, 0x77C) = var_r3;
            return var_r3;
        }
        var_r3 += 1;
        if (var_r3 >= 0x20) {
            M2C_FIELD(arg0, s32 *, 0x77C) = -1;
            return -1;
        }
        goto loop_5;
    }
    goto loop_1;
}
