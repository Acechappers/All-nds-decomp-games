#include "m2c.h"

M2C_UNK func_02014dc4(s32);                         /* extern */
s32 func_02048484(s32);                             /* extern */

void func_0201563c(void *arg0) {
    s32 var_r4;
    s8 var_r0;

    if (func_02048484(arg0 + 8) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02014dc4(var_r4);
    if (var_r4 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = var_r0;
}
