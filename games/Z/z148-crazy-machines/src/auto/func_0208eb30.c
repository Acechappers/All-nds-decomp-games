#include "m2c.h"

M2C_UNK func_020c9d04(void *, s16);                 /* extern */
s32 func_020c9d2c();                                /* extern */

void func_0208eb30(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    s16 var_r1;

    M2C_FIELD(arg0, s16 *, 0x7E) = arg2;
    M2C_FIELD(arg0, s16 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x80) = arg3;
    if (func_020c9d2c() == 2) {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x7E);
    } else {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x7C);
    }
    func_020c9d04(arg0, var_r1);
}
