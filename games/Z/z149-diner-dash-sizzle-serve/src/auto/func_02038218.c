#include "m2c.h"

M2C_UNK func_0202b488(s32, M2C_UNK);                /* extern */
s32 func_020330f4(M2C_UNK);                         /* extern */
s32 func_02033118(s32);                             /* extern */

void func_02038218(void) {
    s32 var_r5;

    var_r5 = func_020330f4(6);
    if (var_r5 == 0) {
        return;
    }
    do {
        func_0202b488(var_r5, -1);
        var_r5 = func_02033118(var_r5);
    } while (var_r5 != 0);
}
