#include "m2c.h"

M2C_UNK func_0203fd88();        /* extern */
extern M2C_UNK data_0209a9b8;
extern M2C_UNK data_0209a9c4;
extern M2C_UNK data_0209a9e0;
extern M2C_UNK data_0209a9ec;

s32 func_02040540(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 var_r4;

    if (arg0 == NULL) {
        func_0203fd88(&data_0209a9b8, &data_0209a9c4);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203fd88(&data_0209a9e0, &data_0209a9ec);
        return 0;
    }
    if (arg1 == 0) {
        var_r4 = 0;
    } else if (arg1 == 1) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0xC);
        if (var_r4 >= arg2) {
            var_r4 = arg2;
        }
    } else {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x1C);
        var_r4  = 0;
        if (temp_r2 != NULL) {
            temp_r2(M2C_FIELD(arg0, s32 *, 0x20), -3);
        }
    }
    *arg3 = var_r4;
    if (var_r4 == arg2) {
        return 1;
    }
    return 0;
}
