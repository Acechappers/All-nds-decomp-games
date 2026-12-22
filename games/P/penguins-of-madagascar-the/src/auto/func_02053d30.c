#include "m2c.h"

s32 func_0200b03c();                                /* extern */
s32 func_0200b04c();                                /* extern */

s32 func_02053d30(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0200b03c();
    if (((s32) (temp_r4 - func_0200b04c()) < 0x5A) || ((s32) (func_0200b03c() - M2C_FIELD(arg0, s32 *, 0x30)) < 0x5A)) {
        return 0;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (var_r0 < 0) {
        return 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    return var_r0;
}
