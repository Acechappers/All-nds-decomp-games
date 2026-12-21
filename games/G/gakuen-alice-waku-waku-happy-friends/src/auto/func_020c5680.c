/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202b640(s32);                             /* extern */
M2C_UNK func_0202ff1c(s32, s32, s32);               /* extern */

void func_020c5680(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0202ff1c(func_0202b640(arg0 + 0x20), var_r4, M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x54));
        var_r4 += 1;
    } while (var_r4 < 3);
}
