#include "m2c.h"

s32 func_0201b018();                                /* extern */
M2C_UNK func_0205d6d4(M2C_UNK);                     /* extern */
extern M2C_UNK data_0211482c;

s32 func_02067a00(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (arg1 > 2) {
        var_r4 |= 1;
    }
    if (arg0 == 9) {
        var_r4 |= 2;
    } else if (arg0 == 8) {
        func_0205d6d4(arg2);
        if (func_0201b018() == 1) {
            var_r4 |= 2;
        }
    }
    return (var_r4 * 6) + (s32) &data_0211482c;
}
