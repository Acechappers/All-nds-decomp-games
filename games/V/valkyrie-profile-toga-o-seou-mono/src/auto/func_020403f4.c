#include "m2c.h"

M2C_UNK func_0203fd88();        /* extern */
extern M2C_UNK data_0209a964;
extern M2C_UNK data_0209a970;
extern M2C_UNK data_0209a98c;
extern M2C_UNK data_0209a998;

void func_020403f4(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_2)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_3)(s32, M2C_UNK);
    s32 temp_ip;
    s32 temp_r1;
    s32 var_ip;
    s32 var_lr;

    if (arg0 == NULL) {
        func_0203fd88(&data_0209a964, &data_0209a970);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203fd88(&data_0209a98c, &data_0209a998);
        return;
    }
    temp_ip = M2C_FIELD(arg2, s32 *, 4);
    if (temp_ip <= 0) {
        return;
    }
    if (M2C_FIELD(arg2, s32 *, 0) == 0) {
        return;
    }
    if (arg1 == 0) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x1C);
        if (temp_r2 == NULL) {
            return;
        }
        temp_r2(M2C_FIELD(arg0, s32 *, 0x20), -3);
        return;
    }
    if (arg1 == 1) {
        var_ip = M2C_FIELD(arg0, s32 *, 0x10) - temp_ip;
        if (var_ip <= 0) {
            var_ip = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_ip;
        var_lr                       = M2C_FIELD(arg0, s32 *, 0x18);
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg2, s32 *, 4);
        if (var_lr >= temp_r1) {
            var_lr = temp_r1;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_lr;
        if (var_ip != (M2C_FIELD(arg2, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0x14))) {
            temp_r2_2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x1C);
            if (temp_r2_2 != NULL) {
                temp_r2_2(M2C_FIELD(arg0, s32 *, 0x20), -3);
                return;
            }
        }
        return;
    }
    M2C_FIELD(arg2, s32 *, 4) = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    temp_r2_3                 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x1C);
    if (temp_r2_3 == NULL) {
        return;
    }
    temp_r2_3(M2C_FIELD(arg0, s32 *, 0x20), -3);
}
