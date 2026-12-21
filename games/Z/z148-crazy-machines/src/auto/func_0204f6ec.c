#include "m2c.h"

void func_0204f6ec(void *arg0, void *arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
        return;
    }
    var_r1                        = M2C_FIELD(arg0, s32 *, 0x180) + 0x4000;
    M2C_FIELD(arg0, s32 *, 0x180) = var_r1;
    if (var_r1 > 0x64000) {
        var_r1 = 0x64000;
    } else if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x180) = var_r1;
}
