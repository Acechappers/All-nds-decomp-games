#include "m2c.h"

M2C_UNK func_020ce748(s32, s32);                    /* extern */

void func_020deb08(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_020ce748(arg0, arg0 + 0xB0);
    func_020ce748(arg0, arg0 + 0xEC);
    var_r5 = arg0 + 0x38;
    var_r4 = 0;
    do {
        func_020ce748(arg0, var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 2);
}
