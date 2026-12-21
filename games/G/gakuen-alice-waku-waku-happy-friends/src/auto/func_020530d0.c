#include "m2c.h"

M2C_UNK func_0205b22c(s8, M2C_UNK);                 /* extern */

s32 func_020530d0(void *arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4  = 0;
    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 > -8) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r2 - 1);
    } else {
        var_r4 = 1;
    }
    func_0205b22c((s8) M2C_FIELD(arg0, s32 *, 4), 7);
    return var_r4;
}
