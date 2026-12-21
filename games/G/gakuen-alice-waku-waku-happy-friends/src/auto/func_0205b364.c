#include "m2c.h"

M2C_UNK func_0205b2b8(M2C_UNK, s32);                /* extern */
s32 func_0205b3b0(M2C_UNK);                         /* extern */
extern M2C_UNK data_0215b8fc;

s32 func_0205b364(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0205b3b0(arg1);
    if (temp_r0 == 0x10) {
        var_r4 = 1;
    }
    if ((s32) M2C_FIELD(&data_0215b8fc, s32 *, 0x10) < 0) {
        var_r2 = -1;
    } else {
        var_r2 = 1;
    }
    func_0205b2b8(arg0, var_r2 * (0x10 - temp_r0));
    return var_r4;
}
