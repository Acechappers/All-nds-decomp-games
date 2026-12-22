#include "m2c.h"

s32 func_0204aec0(M2C_UNK);                         /* extern */

void func_02053ef0(s32 *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = func_0204aec0(arg1);
    if (var_r0 <= -1) {
        var_r0 = 0x3D7;
    }
    *arg0 = var_r0;
}
