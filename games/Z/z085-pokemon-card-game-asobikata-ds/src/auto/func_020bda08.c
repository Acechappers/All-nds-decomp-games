/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020bda08(u32 arg0) {
    s32 var_ip;
    s32 var_lr;
    s32 var_r2;
    s32 var_r4;

    var_ip = 0;
    var_r2 = 0;
loop_1:
    if ((u32) ((arg0 >> (var_r2 * 4)) & 0xF) >= 0xAU) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 8) {
        var_r4 = 0;
        var_lr = 1;
        do {
            var_ip += var_lr * ((arg0 >> (var_r4 * 4)) & 0xF);
            var_r4 += 1;
            var_lr *= 0xA;
        } while (var_r4 < 8);
        return var_ip;
    }
    goto loop_1;
}
