#include "m2c.h"

s32 func_0203d4b8();           /* extern */
M2C_UNK func_0203e250();            /* extern */
s32 func_0203ffc4(); /* extern */
s32 func_0204021c();                 /* extern */
M2C_UNK func_02040230();             /* extern */
s32 func_02047f2c();          /* extern */
u32 func_020496a8();                          /* extern */
s32 func_020496d0();                 /* extern */
s32 func_02063b30();                    /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c();                /* extern */
extern M2C_UNK data_02111878;

void func_0203d7d4(void *arg0) {
    M2C_UNK saved_reg_r4;
    M2C_UNK saved_reg_r6;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r6;
    u32 temp_r0;

    var_r4 = saved_reg_r4;
    var_r6 = saved_reg_r6;
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x25C), 0) == 0) {
        return;
    }
    temp_r0 = func_020496a8(arg0 + 0x38C);
    switch (temp_r0) {
        default:
            break;
        case 4:
            var_r4 = M2C_FIELD(&data_02111878, s32 *, 0) + func_020496d0(arg0 + 0x38C, 0);
            var_r6 = M2C_FIELD(&data_02111878, s32 *, 4) + func_020496d0(arg0 + 0x38C, 1);
            break;
        case 2:
            var_r4 = M2C_FIELD(&data_02111878, s32 *, 8) + func_020496d0(arg0 + 0x38C, 0);
            var_r6 = M2C_FIELD(&data_02111878, s32 *, 0xC) + func_020496d0(arg0 + 0x38C, 1);
            break;
        case 3:
            var_r4 = M2C_FIELD(&data_02111878, s32 *, 0x10) + func_020496d0(arg0 + 0x38C, 0);
            var_r6 = M2C_FIELD(&data_02111878, s32 *, 0x14) + func_020496d0(arg0 + 0x38C, 1);
            break;
        case 1:
            var_r4 = M2C_FIELD(&data_02111878, s32 *, 0x18) + func_020496d0(arg0 + 0x38C, 0);
            var_r6 = M2C_FIELD(&data_02111878, s32 *, 0x1C) + func_020496d0(arg0 + 0x38C, 1);
            break;
    }
    if ((func_0203ffc4(arg0, 0, 0, var_r4, var_r6) != 0) &&
        (func_0203d4b8(arg0, var_r4, var_r6, func_020496a8(arg0 + 0x38C)) != 0)) {
        func_0207728c(func_02077154(), 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 1;
        func_02040230(arg0, 4);
    }
    if (func_0204021c(arg0, 2) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x258) == 1) {
        func_0203e250(arg0, var_r4, var_r6);
    }
    if (func_0204021c(arg0, 2) == 0) {
        return;
    }
    temp_r0_2                     = func_02047f2c(M2C_FIELD(arg0, s32 *, 0x280), var_r4, var_r6, 4);
    M2C_FIELD(arg0, s32 *, 0x2C4) = temp_r0_2;
    if (temp_r0_2 == -1) {
        return;
    }
    func_0207728c(func_02077154(), 0);
    M2C_FIELD(arg0, s32 *, 0x2AC) = 1;
    func_02040230(arg0, 4);
}
