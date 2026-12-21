#include "m2c.h"

M2C_UNK func_0205b22c(s8, M2C_UNK);                 /* extern */

s32 func_02053098(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    var_r4  = 0;
    if (temp_r1 < 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r1 + 1);
    } else {
        var_r4 = 1;
    }
    func_0205b22c((s8) M2C_FIELD(arg0, s32 *, 4), 7);
    return var_r4;
}
