#include "m2c.h"

s32 func_02014d90();                                /* extern */
M2C_UNK func_02014da0();                            /* extern */
M2C_UNK func_0202075c(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0202095c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_02014d90() != 0) {
            func_02014da0();
        }
    }
    func_0202075c(var_r4, 0, 0, 1);
}
