#include "m2c.h"

M2C_UNK func_02009e30();            /* extern */
s32 func_0200e9d0();                                /* extern */

void func_0200a3d4(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0200e9d0() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02009e30(arg0, var_r1);
}
