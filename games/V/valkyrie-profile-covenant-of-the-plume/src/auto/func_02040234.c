#include "m2c.h"

M2C_UNK func_0203fd88();        /* extern */
extern M2C_UNK data_0209a8bc;
extern M2C_UNK data_0209a8c8;
extern M2C_UNK data_0209a8e4;
extern M2C_UNK data_0209a8f0;

void func_02040234(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 var_r1;

    if (arg0 == NULL) {
        func_0203fd88(&data_0209a8bc, &data_0209a8c8);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203fd88(&data_0209a8e4, &data_0209a8f0);
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(arg3, s32 *, 4) = 0;
        M2C_FIELD(arg3, s32 *, 0) = 0;
        return;
    }
    if (arg1 == 1) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xC);
        if (var_r1 >= arg2) {
            var_r1 = arg2;
        }
        M2C_FIELD(arg3, s32 *, 4)    = var_r1;
        M2C_FIELD(arg3, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg3, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg3, s32 *, 4));
        return;
    }
    M2C_FIELD(arg3, s32 *, 4) = 0;
    M2C_FIELD(arg3, s32 *, 0) = 0;
    temp_r2                   = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x1C);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r2(M2C_FIELD(arg0, s32 *, 0x20), -3);
}
