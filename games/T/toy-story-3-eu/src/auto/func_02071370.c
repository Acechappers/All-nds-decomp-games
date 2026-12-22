#include "m2c.h"

void func_02071370(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r0 == NULL) {
        return;
    }
    if (temp_r0 != NULL) {
        var_r3 = M2C_FIELD(temp_r0, s32 *, 0x2BC);
    } else {
        var_r3 = 0;
    }
    var_r2 = arg1 + M2C_FIELD(temp_r0, s32 *, 0x2B8);
    if (var_r2 >= var_r3) {
        var_r2 = var_r3;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x10)(temp_r0, 0x04B240CA, var_r2);
}
