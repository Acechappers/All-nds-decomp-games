#include "m2c.h"

M2C_UNK func_0200a940(s32);                         /* extern */
s32 func_0200ac20(s32, M2C_UNK);                    /* extern */

s32 func_02038f4c(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r0;

    func_0200a940(arg0 + 0x710);
    if (func_0200ac20(arg0 + 0x710, arg1) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x700) = arg2;
    M2C_FIELD(arg0, s32 *, 0x704) = arg3;
    M2C_FIELD(arg0, s32 *, 0x708) = arg4;
    M2C_FIELD(arg0, s32 *, 0x70C) = arg5;
    return 1;
}
