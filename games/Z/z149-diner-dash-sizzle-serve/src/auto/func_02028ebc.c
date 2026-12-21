/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202816c();                                /* extern */

s32 func_02028ebc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;

    temp_r0 = func_0202816c();
    var_r2  = 0;
    var_r3  = 0;
    do {
        temp_r1 = M2C_FIELD((temp_r0 + (var_r3 * 4)), s32 *, 8);
        var_r3 += 1;
        if (arg1 == temp_r1) {
            var_r2 += 1;
        }
    } while (var_r3 < 4);
    return var_r2;
}
