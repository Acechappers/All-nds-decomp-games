#include "m2c.h"

M2C_UNK func_0202f63c(s32);                         /* extern */
s32 func_020330f4(M2C_UNK);                         /* extern */
s32 func_02033118(s32);                             /* extern */

void func_020381e8(void) {
    s32 var_r4;

    var_r4 = func_020330f4(2);
    if (var_r4 == 0) {
        return;
    }
    do {
        func_0202f63c(var_r4);
        var_r4 = func_02033118(var_r4);
    } while (var_r4 != 0);
}
