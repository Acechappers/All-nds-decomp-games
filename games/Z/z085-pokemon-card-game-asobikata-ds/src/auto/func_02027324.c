/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020d929c;

s32 func_02027324(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = 0;
loop_1:
    if (arg1 == *((u16 *) ((s8 *) &data_020d929c + (var_r0 * 2)))) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 9) {
        return -1;
    }
    goto loop_1;
}
