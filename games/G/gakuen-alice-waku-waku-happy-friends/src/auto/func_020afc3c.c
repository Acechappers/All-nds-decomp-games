#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
s32 func_020b01e4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_020b0210(s32);                             /* extern */
extern s32 data_02162764;

s32 func_020afc3c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    if (data_02162764 == 0) {
        var_r0 = func_02062d74(0x14);
        if (var_r0 != 0) {
            var_r0 = func_020b01e4(var_r0, 3, arg0, arg1, arg2);
        }
        data_02162764 = var_r0;
    }
    temp_r0 = func_020b0210(data_02162764);
    if (temp_r0 != 0) {
        func_02062d8c(data_02162764);
        data_02162764 = 0;
    }
    return temp_r0;
}
