#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, M2C_UNK);                /* extern */
M2C_UNK func_020acd00();                            /* extern */
M2C_UNK func_020ace20(void *);                      /* extern */
s32 func_020ad864(s32, void *);                     /* extern */
M2C_UNK func_020ad8d8(s32);                         /* extern */
M2C_UNK func_020adb44(s32);                         /* extern */
M2C_UNK func_020adf3c(s32);                         /* extern */
M2C_UNK func_020ae2b0(s32);                         /* extern */
M2C_UNK func_020ae3b0(s32, M2C_UNK);                /* extern */
s32 func_020aea9c(s32, void *);                     /* extern */
M2C_UNK func_020aeaec(s32);                         /* extern */
M2C_UNK func_020aeb48(s32);                         /* extern */

void func_020aca60(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 var_r5;
    u32 var_r5_2;

    func_020acd00();
    M2C_FIELD(arg0, s32 *, 0x8C) = -1;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    temp_r0                      = func_02062d74(0x54);
    var_r5                       = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_020ad864(temp_r0, arg0);
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x9C);
    if (var_r5 != temp_r6) {
        if (temp_r6 != 0) {
            if (temp_r6 != 0) {
                func_020ad8d8(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, s32 *, 0x9C) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x9C) = var_r5;
    }
    func_020adb44(M2C_FIELD(arg0, s32 *, 0x9C));
    func_020adf3c(M2C_FIELD(arg0, s32 *, 0x9C));
    func_020ae2b0(M2C_FIELD(arg0, s32 *, 0x9C));
    func_020ae3b0(M2C_FIELD(arg0, s32 *, 0x9C), 1);
    temp_r0_2 = func_02062d74(0xF4);
    var_r5_2  = temp_r0_2;
    if (var_r5_2 != 0) {
        var_r5_2 = func_020aea9c(temp_r0_2, arg0);
    }
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (var_r5_2 != temp_r6_2) {
        if (temp_r6_2 != 0) {
            if (temp_r6_2 != 0) {
                func_020aeaec(temp_r6_2);
                func_02062d8c(temp_r6_2);
            }
            M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xA4) = var_r5_2;
    }
    func_020aeb48(M2C_FIELD(arg0, s32 *, 0xA4));
    func_020ace20(arg0);
    func_02077188(func_02077154(), 5);
}
