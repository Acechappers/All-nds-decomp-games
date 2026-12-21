#include "m2c.h"

M2C_UNK func_020e7168();                            /* extern */
M2C_UNK func_020e72e8();                            /* extern */
M2C_UNK func_020e730c();                            /* extern */

s32 func_020e7118(s32 arg0, s32 *arg1) {
    s32 var_r4;
    u32 temp_r2;

    var_r4  = 0;
    temp_r2 = *arg1 - 9;
    switch (temp_r2) {
        default:
            break;
        case 0:
            func_020e72e8(arg0, arg1);
            break;
        case 1:
            func_020e7168(arg0, arg1);
            break;
        case 2:
            func_020e730c(arg0, arg1);
            break;
        case 3:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
