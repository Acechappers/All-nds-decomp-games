#include "m2c.h"

s32 func_02021418(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0202b2c0(s32, M2C_UNK);                /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_0205657c(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x160) == 0) {
        var_r0 = func_020cd080(0x1C4);
        if (var_r0 != 0) {
            var_r0 = func_02021418(var_r0, M2C_FIELD(arg0, s32 *, 0x178) + M2C_FIELD(arg0, s32 *, 0x78),
                                   M2C_FIELD(arg0, s32 *, 0x17C) + M2C_FIELD(arg0, s32 *, 0x7C), -0x40000, 0x10000, 0x10000);
        }
        M2C_FIELD(arg0, s32 *, 0x160) = var_r0;
    }
    func_0202b2c0(M2C_FIELD(arg0, s32 *, 0x160), arg1);
}
