#include "m2c.h"

M2C_UNK func_020f45f8(s32);                         /* extern */

void func_020f1064(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0 + 0x34;
    var_r4 = 0;
    do {
        func_020f45f8(var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0xA);
}
