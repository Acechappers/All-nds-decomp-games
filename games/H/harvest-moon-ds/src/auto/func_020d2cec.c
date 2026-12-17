/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020b121c();                         /* extern */
s32 func_020b25d0();                         /* extern */
s32 func_020d2df4();                         /* extern */
s32 func_020d32ec();                /* extern */

s32 func_020d2cec(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r7;
    s8 temp_r4;

    if (func_020d2df4() == -1) {
        return 0;
    }
    temp_r4 = func_020b25d0(1) * 4;
    temp_r7 = func_020d32ec(arg0, 1) << 0x10;
    if ((s32) temp_r4 < (s32) (s16) ((s16) (func_020b121c(1) + (temp_r7 >> 0x10)) + 1)) {
        *arg1 = -1;
        return 0;
    }
    *arg1 = func_020d2df4(arg0);
    return 1;
}
