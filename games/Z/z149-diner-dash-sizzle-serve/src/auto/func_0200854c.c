#include "m2c.h"

s32 func_0200854c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_r6;
    s32 var_r8;
    s32 var_r9;
    void *var_r0;

    var_r0 = arg0;
    var_r6 = 0;
loop_1:
    var_r9 = 0;
    if (var_r6 != 0x1C) {
        if ((var_r6 >= 0x14) && (var_r6 < 0x1A)) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        if (arg3 == var_r8) {
            var_r9 = 1;
        }
    }
    if ((M2C_FIELD(var_r0, s8 *, 0x24) != -1) && (var_r9 == 0)) {
        temp_r9 = M2C_FIELD(var_r0, s32 *, 0x28);
        if ((temp_r9 <= arg1) && ((s32) (temp_r9 + M2C_FIELD(var_r0, s32 *, 0x30)) > arg1)) {
            temp_r9_2 = M2C_FIELD(var_r0, s32 *, 0x2C);
            if ((temp_r9_2 <= arg2) && ((s32) (temp_r9_2 + M2C_FIELD(var_r0, s32 *, 0x34)) > arg2)) {
                return var_r6;
            }
        }
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    var_r0 += 0x34;
    if (var_r6 >= 0x1D) {
        return -1;
    }
    goto loop_1;
}
