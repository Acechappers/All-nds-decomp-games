#include "m2c.h"

s32 func_02028ee4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02028f38(s32);                         /* extern */
M2C_UNK func_020290c0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020290d0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020290e8(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0202922c(s32, M2C_UNK);                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0214d96c;
extern M2C_UNK data_0214d97c;
extern M2C_UNK data_0214d98c;
extern M2C_UNK data_0214d99c;

void func_020adf3c(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;

    temp_r0 = func_02062d74(0x14);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_02028ee4(temp_r0, 0, 2, 4, 0xF);
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r5 != temp_r6) {
        if (temp_r6 != 0) {
            if (temp_r6 != 0) {
                func_02028f38(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = var_r5;
    }
    func_020290c0(M2C_FIELD(arg0, s32 *, 0x18), 2);
    func_0202922c(M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x18), 0x18, 0x10, 0xA0, 0x10);
    func_020290e8(M2C_FIELD(arg0, s32 *, 0x18), &data_0214d96c, 0);
    temp_r0_2 = func_02062d74(0x14);
    var_r5_2  = temp_r0_2;
    if (var_r5_2 != 0) {
        var_r5_2 = func_02028ee4(temp_r0_2, 0, 2, 4, 0xF);
    }
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (var_r5_2 != temp_r6_2) {
        if (temp_r6_2 != 0) {
            if (temp_r6_2 != 0) {
                func_02028f38(temp_r6_2);
                func_02062d8c(temp_r6_2);
            }
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = var_r5_2;
    }
    func_020290c0(M2C_FIELD(arg0, s32 *, 0x20), 2);
    func_0202922c(M2C_FIELD(arg0, s32 *, 0x20), 1);
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x20), 0x1C, 0x2C, 0xEC, 0x3C);
    func_020290e8(M2C_FIELD(arg0, s32 *, 0x20), &data_0214d97c, 0);
    temp_r0_3 = func_02062d74(0x14);
    var_r5_3  = temp_r0_3;
    if (var_r5_3 != 0) {
        var_r5_3 = func_02028ee4(temp_r0_3, 0, 2, 4, 0xF);
    }
    temp_r6_3 = M2C_FIELD(arg0, s32 *, 0x28);
    if (var_r5_3 != temp_r6_3) {
        if (temp_r6_3 != 0) {
            if (temp_r6_3 != 0) {
                func_02028f38(temp_r6_3);
                func_02062d8c(temp_r6_3);
            }
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x28) = var_r5_3;
    }
    func_020290c0(M2C_FIELD(arg0, s32 *, 0x28), 2);
    func_0202922c(M2C_FIELD(arg0, s32 *, 0x28), 1);
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x28), 0x1C, 0x3C, 0xEC, 0x8C);
    func_020290e8(M2C_FIELD(arg0, s32 *, 0x28), &data_0214d98c, 0);
    temp_r0_4 = func_02062d74(0x14);
    var_r5_4  = temp_r0_4;
    if (var_r5_4 != 0) {
        var_r5_4 = func_02028ee4(temp_r0_4, 0, 2, 4, 0xF);
    }
    temp_r6_4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (var_r5_4 != temp_r6_4) {
        if (temp_r6_4 != 0) {
            if (temp_r6_4 != 0) {
                func_02028f38(temp_r6_4);
                func_02062d8c(temp_r6_4);
            }
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x30) = var_r5_4;
    }
    func_020290c0(M2C_FIELD(arg0, s32 *, 0x30), 2);
    func_0202922c(M2C_FIELD(arg0, s32 *, 0x30), 1);
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x30), 0x1C, 0x9C, 0xEC, 0xBC);
    func_020290e8(M2C_FIELD(arg0, s32 *, 0x30), &data_0214d99c, 0);
}
