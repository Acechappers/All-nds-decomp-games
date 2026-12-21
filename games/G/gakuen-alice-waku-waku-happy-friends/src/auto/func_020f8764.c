#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
s32 func_020f7f44();                                /* extern */
M2C_UNK func_020f7fd4(s32);                         /* extern */
M2C_UNK func_020f8094(s32);                         /* extern */
M2C_UNK func_020f8838();                            /* extern */
s32 func_020f8a9c();                                /* extern */
M2C_UNK func_020f8b10(s32);                         /* extern */
M2C_UNK func_020f8b74(s32);                         /* extern */

void func_020f8764(void *arg0) {
    u32 temp_r5;
    u32 temp_r5_2;
    u32 var_r4;
    u32 var_r4_2;

    func_020f8838();
    var_r4 = func_02062d74(8);
    if (var_r4 != 0) {
        var_r4 = func_020f8a9c();
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r4 != temp_r5) {
        if (temp_r5 != 0) {
            if (temp_r5 != 0) {
                func_020f8b10(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r4;
    }
    func_020f8b74(M2C_FIELD(arg0, s32 *, 0xC));
    var_r4_2 = func_02062d74(0x18);
    if (var_r4_2 != 0) {
        var_r4_2 = func_020f7f44();
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r4_2 != temp_r5_2) {
        if (temp_r5_2 != 0) {
            if (temp_r5_2 != 0) {
                func_020f7fd4(temp_r5_2);
                func_02062d8c(temp_r5_2);
            }
            M2C_FIELD(arg0, s32 *, 4) = 0;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r4_2;
    }
    func_020f8094(M2C_FIELD(arg0, s32 *, 4));
}
