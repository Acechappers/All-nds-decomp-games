#include "m2c.h"

extern M2C_UNK data_021b02b0;

void func_020714b8(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    s32 var_r3_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x88);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x210) != 0)) {
        var_r3 = 0;
        if (temp_r0 != NULL) {
            if (M2C_FIELD(&data_021b02b0, s32 *, 8) != 0) {
                var_r3 = M2C_FIELD(temp_r0, s32 *, 0x2E4);
            } else {
                var_r3 = M2C_FIELD(temp_r0, s32 *, 0x2E0);
            }
        }
        var_r2   = M2C_FIELD(temp_r0, s32 *, 0x2E4);
        var_r3_2 = arg1 + var_r3;
        if (var_r3_2 >= var_r2) {
            var_r3_2 = var_r2;
        }
        if (temp_r0 == NULL) {
            return;
        }
        if (M2C_FIELD(&data_021b02b0, s32 *, 8) == 0) {
            var_r2 = var_r3_2;
        }
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x10)(temp_r0, 0xE9B466C6, var_r2);
    }
}
