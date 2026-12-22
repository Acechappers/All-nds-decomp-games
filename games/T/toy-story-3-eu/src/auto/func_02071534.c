#include "m2c.h"

extern M2C_UNK data_021b02b0;

void func_02071534(void *arg0, s32 arg1) {
    s32 var_r2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x88);
    var_r2  = arg1;
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(&data_021b02b0, s32 *, 8) != 0) {
        var_r2 = M2C_FIELD(temp_r0, s32 *, 0x2E4);
    }
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x10)(temp_r0, 0xE9B466C6, var_r2);
}
