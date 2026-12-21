/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s8 func_0205a2a0(s32 arg0) {
    s32 var_r3;
    s8 temp_r1;
    s8 var_r2;

    var_r2 = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + var_r3), s8 *, 0x3E);
        var_r3 += 1;
        var_r2 += temp_r1;
    } while (var_r3 < 6);
    return var_r2;
}
