#include "m2c.h"

s32 func_02098ca4(s16);                             /* extern */

s32 func_020573dc(void *arg0) {
    s32 var_r4;

    var_r4 = -1;
    if (func_02098ca4(M2C_FIELD(arg0, s16 *, 2)) != 0) {
        var_r4 = 9;
    }
    return var_r4;
}
