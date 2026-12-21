#include "m2c.h"

s8 func_020976f4(s32 arg0) {
    s32 *var_r2;
    s8 var_r0;

    var_r2 = arg0 + 4;
    var_r0 = 0;
loop_1:
    if (((u32) (*var_r2 << 8) >> 8) == 0) {
        return var_r0;
    }
    var_r0 += 1;
    var_r2 = (s32 *) ((s8 *) var_r2 + 0xC);
    if ((s32) var_r0 >= 3) {
        return -1;
    }
    goto loop_1;
}
