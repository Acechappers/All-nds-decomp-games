/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02048aac(s32);                             /* extern */

s32 func_020401cc(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = -1;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x404) > 0) {
    loop_1:
        if (arg1 == func_02048aac(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x408))) {
            var_r5 = var_r4;
        } else {
            var_r4 += 1;
            if (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x404)) {
                goto loop_1;
            }
        }
    }
    return var_r5;
}
