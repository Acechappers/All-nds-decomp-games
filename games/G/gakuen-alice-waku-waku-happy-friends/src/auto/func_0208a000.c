#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
s32 func_02063a8c();                                /* extern */
u8 func_0208a624();                                 /* extern */
s32 func_020a3e68();                                /* extern */
M2C_UNK func_020a3e8c(s32);                         /* extern */
M2C_UNK func_020a3f24(s32);                         /* extern */
s32 func_020a410c();                                /* extern */
M2C_UNK func_020a414c(s32);                         /* extern */
M2C_UNK func_020a4198(s32);                         /* extern */
M2C_UNK func_020a46e8(s32, M2C_UNK, u8);            /* extern */
M2C_UNK func_020a4e7c(s32, u8);                     /* extern */

void func_0208a000(void *arg0) {
    u32 temp_r6;
    u32 temp_r6_2;
    u32 var_r5;
    u32 var_r5_2;

    M2C_FIELD(arg0, u8 *, 0x28) = func_0208a624();
    var_r5                      = func_02062d74(0x18);
    if (var_r5 != 0) {
        var_r5 = func_020a3e68();
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x38);
    if (var_r5 != temp_r6) {
        if (temp_r6 != 0) {
            if (temp_r6 != 0) {
                func_020a3e8c(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_r5;
    }
    func_020a3f24(M2C_FIELD(arg0, s32 *, 0x38));
    var_r5_2 = func_02062d74(0x21C);
    if (var_r5_2 != 0) {
        var_r5_2 = func_020a410c();
    }
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x40);
    if (var_r5_2 != temp_r6_2) {
        if (temp_r6_2 != 0) {
            if (temp_r6_2 != 0) {
                func_020a414c(temp_r6_2);
                func_02062d8c(temp_r6_2);
            }
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = var_r5_2;
    }
    func_020a4198(M2C_FIELD(arg0, s32 *, 0x40));
    func_020a46e8(M2C_FIELD(arg0, s32 *, 0x40), -1, M2C_FIELD(arg0, u8 *, 0x28));
    func_020a4e7c(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, u8 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0)    = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 4)    = -1;
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 0xC)  = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 4)    = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
}
