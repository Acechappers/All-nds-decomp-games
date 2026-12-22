/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02056ce4(s32, M2C_UNK);                    /* extern */

s32 func_02054d80(s32 arg0, M2C_UNK arg1) {
    s32 temp_r2;
    s32 var_r7;
    s32 var_r8;

    var_r7 = 0xE;
loop_1:
    var_r8  = 0;
    temp_r2 = M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 4) * 0x18;
    if ((M2C_FIELD((arg0 + temp_r2), s32 *, 0x54) != 0) && (func_02056ce4(arg0 + 0x40 + temp_r2, arg1) != 0)) {
        var_r8 = 1;
    }
    if (var_r8 != 0) {
        return var_r7;
    }
    var_r7 -= 1;
    if (var_r7 < 0) {
        return -1;
    }
    goto loop_1;
}
