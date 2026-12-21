#include "m2c.h"

M2C_UNK func_02014dc4(M2C_UNK);                     /* extern */
s32 func_020482fc(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_020155c4(s32 arg0) {
    M2C_UNK var_r0;

    if (func_020482fc(arg0 + 8, 0, 0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02014dc4(var_r0);
}
