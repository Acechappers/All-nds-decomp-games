#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c();                /* extern */
M2C_UNK func_020ae780();                /* extern */
s32 func_020ae788();                                /* extern */

void func_020ae790(M2C_UNK arg0, s32 arg1) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    s32 var_r4;

    var_r4  = saved_reg_r4;
    temp_r0 = func_020ae788();
    if (temp_r0 < 0) {
        func_020ae780(arg0, 0);
    } else {
        if (arg1 == 0) {
            var_r4 = temp_r0 - 1;
            if (var_r4 < 0) {
                var_r4 += 3;
            }
        } else if (arg1 == 1) {
            var_r4 = temp_r0 + 1;
            if (var_r4 > 2) {
                var_r4 -= 3;
            }
        }
        func_020ae780(arg0, var_r4);
    }
    func_0207728c(func_02077154(), 4);
}
