/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020d91f0;

s32 func_0202671c(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg1 == *((u16 *) ((s8 *) &data_020d91f0 + (var_r3 * 2)))) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 6) {
        return 0;
    }
    goto loop_1;
}
