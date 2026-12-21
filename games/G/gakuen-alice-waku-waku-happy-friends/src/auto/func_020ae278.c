#include "m2c.h"

M2C_UNK func_020ae1ec(s32 *, s32, s32);             /* extern */
s32 func_020ae534(s32, s32);                        /* extern */

void func_020ae278(s32 *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020ae1ec(arg0, var_r4, func_020ae534(*arg0, var_r4));
        var_r4 += 1;
    } while (var_r4 < 3);
}
