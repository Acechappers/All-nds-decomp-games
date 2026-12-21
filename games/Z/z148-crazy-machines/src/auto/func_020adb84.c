#include "m2c.h"

s32 func_020b4350(s32, void *, M2C_UNK);            /* extern */
M2C_UNK func_020b44b4(s32);                         /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */
M2C_UNK func_020cd140(s32);                         /* extern */

void func_020adb84(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020b44b4(temp_r4);
            func_020cd140(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x3C4) = 0;
    }
    var_r0 = func_020cd080(0x74);
    if (var_r0 != 0) {
        var_r0 = func_020b4350(var_r0, arg0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x3C4) = var_r0;
}
