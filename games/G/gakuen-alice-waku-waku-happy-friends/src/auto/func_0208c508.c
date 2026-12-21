#include "m2c.h"

void func_0208c508(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = arg1;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (var_r4 >= 8) {
        var_r4 = 7;
    }
    if (var_r4 >= 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = var_r0;
    temp_r0                      = M2C_FIELD(arg0, void ***, 0x34);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x20)(temp_r0, var_r4);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x24);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x14)(temp_r0_2, var_r4);
}
