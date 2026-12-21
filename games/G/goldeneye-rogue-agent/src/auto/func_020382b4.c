/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a8dc(s32, s32);                    /* extern */
s32 func_02036d08(M2C_UNK, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02037b10(s32, s32);                    /* extern */
s32 func_02037b2c(s32);                             /* extern */
s32 func_02037b54(s32, s32, s32, M2C_UNK);          /* extern */
s32 func_02037bd8(s32);                             /* extern */
s32 *func_02037d2c();                               /* extern */
s32 func_02037df4();                                /* extern */
extern M2C_UNK func_02037fc0;

s32 func_020382b4(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r5;

    temp_r0 = func_02037d2c();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r6 = *temp_r0;
    var_r5  = func_02037b2c(temp_r6);
    if (var_r5 == 0) {
        temp_r5   = func_02037df4();
        temp_r0_2 = func_02037bd8(temp_r6);
        if (temp_r0_2 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = func_02036d08(arg1, temp_r0_2 + 0x20, &func_02037fc0, temp_r5, temp_r6);
            if (var_r5 == 0) {
                var_r5 = 0;
            } else if (temp_r0_2 != func_02037b54(temp_r6, var_r5, temp_r0_2, 0)) {
                var_r5 = 0;
            } else {
                func_0200a8dc(var_r5, temp_r0_2);
            }
        }
        if (var_r5 != 0) {
            func_02037b10(temp_r6, var_r5);
        }
    }
    if (var_r5 != 0) {
        return 1;
    }
    return 0;
}
