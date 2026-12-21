/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_02067e50(s32 arg0) {
    s32 temp_r2;
    s32 var_ip;
    s32 var_r3;

    var_r3 = 1;
    var_ip = 0;
loop_1:
    temp_r2 = M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 4);
    if (temp_r2 == 0) {
        return 0;
    }
    var_ip += 1;
    if (temp_r2 == 2) {
        var_r3 = 2;
    }
    if (var_ip >= 3) {
        return var_r3;
    }
    goto loop_1;
}
