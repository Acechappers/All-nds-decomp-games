#include "m2c.h"

M2C_UNK func_020fb31c(s32, s32);                    /* extern */

void func_020fb2ec(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0 + 0x20;
    var_r4 = 0;
    do {
        func_020fb31c(arg0, var_r5);
        var_r4 += 1;
        var_r5 += 0x4C;
    } while (var_r4 < 4);
}
