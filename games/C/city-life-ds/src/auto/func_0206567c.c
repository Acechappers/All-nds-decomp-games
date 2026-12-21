#include "m2c.h"

s32 func_02065620(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

s32 func_0206567c(M2C_UNK arg0, M2C_UNK arg1) {
    s16 temp_r0_2;
    s16 temp_r2;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r2;

    temp_r4 = func_02065620(arg0, arg1, 5);
    temp_r5 = func_02065620(arg0, arg1, 3);
    temp_r0 = func_02065620(arg0, arg1, 4);
    if (temp_r0 <= 0) {
        var_r1 = 0;
    } else {
        var_r1 = temp_r0;
    }
    if (temp_r5 <= 0) {
        var_r2 = 0;
    } else {
        var_r2 = temp_r5;
    }
    temp_r2   = temp_r4 + ((s32) (var_r2 + var_r1) >> 1);
    temp_r0_2 = temp_r0 - temp_r5;
    if (temp_r2 == 0) {
        if (temp_r0_2 == 0) {
            return 0xF;
        }
        if ((s32) temp_r0_2 > 0) {
            var_r0_2 = 2;
        } else {
            var_r0_2 = 1;
        }
        return var_r0_2;
    }
    if ((s32) temp_r2 > 0) {
        if (temp_r0_2 == 0) {
            return 5;
        }
        if ((s32) temp_r0_2 > 0) {
            var_r0 = 4;
        } else {
            var_r0 = 3;
        }
        return var_r0;
    }
    if (temp_r0_2 == 0) {
        return 0;
    }
    if ((s32) temp_r0_2 > 0) {
        return 2;
    }
    return 1;
}
