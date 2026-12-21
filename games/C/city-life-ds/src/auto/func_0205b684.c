#include "m2c.h"

s32 func_0205b684(void *arg0) {
    s16 temp_r2;
    s32 var_r0;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x52);
    var_r0  = 1;
    if ((s32) temp_r2 >= 0xA) {
        return 1;
    }
    if ((s32) temp_r2 > -0xA) {
        var_r0 = 0;
    }
    return var_r0;
}
