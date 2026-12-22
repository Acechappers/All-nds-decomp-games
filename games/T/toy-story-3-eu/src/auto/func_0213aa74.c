#include "m2c.h"

s32 func_0213aa74(void *arg0) {
    s32 temp_r2;
    s32 var_r0;
    s32 var_r3;

    var_r3  = 0;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x294);
    if ((temp_r2 > -1) && ((s32) M2C_FIELD(arg0, s32 *, 0xE8) >= temp_r2)) {
        var_r3 = 1;
    }
    var_r0 = 1;
    if (var_r3 != 0) {
        var_r0 = 0;
    }
    return var_r0;
}
