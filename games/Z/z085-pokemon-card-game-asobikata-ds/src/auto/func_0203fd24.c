#include "m2c.h"

void func_0203fd24(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    void **temp_r0;

    var_r1 = arg1;
    var_r2 = arg2;
    var_r0 = 0;
    if (var_r2 >= 0x11) {
        var_r0 = 1;
        var_r2 -= 0x11;
    }
    if (var_r0 != 0) {
        if (var_r1 == 1) {
            var_r1 = 0;
        } else if (var_r1 == 0) {
            var_r1 = 1;
        }
    }
    temp_r0 = M2C_FIELD((arg0 + (var_r1 * 4)), void ***, 0x60);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK, s32), 0x3C)(temp_r0, var_r2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0x14) = 6;
}
