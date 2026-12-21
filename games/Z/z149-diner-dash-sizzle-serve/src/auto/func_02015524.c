#include "m2c.h"

M2C_UNK func_02014dc4(s32);                         /* extern */
s32 func_02048388(s32);                             /* extern */

s32 func_02015524(s32 arg0) {
    s32 var_r4;

    if (func_02048388(arg0 + 8) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02014dc4(var_r4);
    return var_r4;
}
