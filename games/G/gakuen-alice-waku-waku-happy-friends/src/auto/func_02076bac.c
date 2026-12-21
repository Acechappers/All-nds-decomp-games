#include "m2c.h"

s32 func_02076ed4(s32);                             /* extern */

s32 func_02076bac(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_02076ed4(M2C_FIELD(arg0, s32 *, 0x10));
    if (temp_r0 >= 0) {
        if (temp_r0 == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 2;
        }
    }
    return var_r4;
}
