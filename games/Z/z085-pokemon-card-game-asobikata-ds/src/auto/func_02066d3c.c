/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02066d3c(s32 arg0) {
    s32 var_lr;
    s32 var_r4;
    u8 temp_ip;

    var_r4 = 0;
    var_lr = 0;
    do {
        temp_ip = M2C_FIELD(((var_lr * 0x3C) + arg0), u8 *, 0x41);
        var_lr += 1;
        if ((var_r4 | temp_ip) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
    } while (var_lr < 0xE);
    return var_r4;
}
