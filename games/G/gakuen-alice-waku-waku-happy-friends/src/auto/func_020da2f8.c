#include "m2c.h"

s32 func_02028ee4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02028f38(s32);                         /* extern */
M2C_UNK func_020290c0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020290d0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020290e8(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0202922c(s32, M2C_UNK);                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_020da524(void *);                      /* extern */
extern M2C_UNK data_0214e97c;
extern M2C_UNK data_0214e98c;

void func_020da2f8(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 var_r5;
    u32 var_r5_2;

    temp_r0 = func_02062d74(0x14);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_02028ee4(temp_r0, 2, 1, 4, 0xF);
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x2A0);
    if (var_r5 != temp_r6) {
        if (temp_r6 != 0) {
            if (temp_r6 != 0) {
                func_02028f38(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = var_r5;
    }
    func_020290c0(M2C_FIELD(arg0, s32 *, 0x2A0), 2);
    func_0202922c(M2C_FIELD(arg0, s32 *, 0x2A0), 1);
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x2A0), 0x28, 0x44, 0xC0, 0x30);
    func_020290e8(M2C_FIELD(arg0, s32 *, 0x2A0), &data_0214e97c, 0);
    temp_r0_2 = func_02062d74(0x14);
    var_r5_2  = temp_r0_2;
    if (var_r5_2 != 0) {
        var_r5_2 = func_02028ee4(temp_r0_2, 2, 1, 4, 0xF);
    }
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x2A8);
    if (var_r5_2 != temp_r6_2) {
        if (temp_r6_2 != 0) {
            if (temp_r6_2 != 0) {
                func_02028f38(temp_r6_2);
                func_02062d8c(temp_r6_2);
            }
            M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x2A8) = var_r5_2;
    }
    func_020290c0(M2C_FIELD(arg0, s32 *, 0x2A8), 2);
    func_0202922c(M2C_FIELD(arg0, s32 *, 0x2A8), 1);
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x2A8), 0x28, 0x98, 0xC0, 0x20);
    func_020290e8(M2C_FIELD(arg0, s32 *, 0x2A8), &data_0214e98c, 0);
    func_020da524(arg0);
}
