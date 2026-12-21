#include "m2c.h"

M2C_UNK func_020c9e24(void *, s16);                 /* extern */
s32 func_020c9e3c();                                /* extern */

void func_0208f48c(void *arg0, s16 arg1, s16 arg2) {
    s16 var_r1;
    s32 var_r0;

    M2C_FIELD(arg0, s16 *, 0x78) = arg1;
    M2C_FIELD(arg0, s16 *, 0x7A) = arg2;
    if (func_020c9e3c() == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x7A);
    } else {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x78);
    }
    func_020c9e24(arg0, var_r1);
}
