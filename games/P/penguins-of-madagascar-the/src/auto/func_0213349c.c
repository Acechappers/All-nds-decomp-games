#include "m2c.h"

s32 func_02127758();                                /* extern */
M2C_UNK func_02127768();                            /* extern */
M2C_UNK func_0213329c(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0213349c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_02127758() != 0) {
            func_02127768();
        }
    }
    func_0213329c(var_r4, 0, 0, 1);
}
