#include "m2c.h"

s32 func_02063138();                                /* extern */
M2C_UNK func_020b035c(s32 *, M2C_UNK);              /* extern */

s32 func_020aff04(s32 *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_02063138();
    if (temp_r0 > 0) {
        if (*arg0 == 0) {
            func_020b035c(arg0, 6);
        } else {
            func_020b035c(arg0, 4);
        }
    } else if (temp_r0 < 0) {
        var_r4 = 0x80000002;
        func_020b035c(arg0, 8);
    }
    return var_r4;
}
