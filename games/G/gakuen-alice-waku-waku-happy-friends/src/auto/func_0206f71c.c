#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
s32 func_0206e68c(s32, s32);                        /* extern */
M2C_UNK func_0206e7d0(s32);                         /* extern */
s32 func_0206f9d8(s32, s32);                        /* extern */
M2C_UNK func_0206fb68(s32);                         /* extern */

void func_0206f71c(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 var_r4;
    u32 var_r4_2;

    temp_r0 = func_02062d74(8);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_0206f9d8(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r4 != temp_r5) {
        if (temp_r5 != 0) {
            if (temp_r5 != 0) {
                func_0206fb68(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
    }
    temp_r0_2 = func_02062d74(8);
    var_r4_2  = temp_r0_2;
    if (var_r4_2 != 0) {
        var_r4_2 = func_0206e68c(temp_r0_2, M2C_FIELD(arg0, s32 *, 0xC));
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_r4_2 == temp_r5_2) {
        return;
    }
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0206e7d0(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r4_2;
}
