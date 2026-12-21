/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020b845c(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg1 == M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 0x5210)) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 8) {
        return -1;
    }
    goto loop_1;
}
