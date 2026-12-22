#include "m2c.h"

extern M2C_UNK data_02187e34;

void func_0205395c(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_02187e34, s32 *, 0xA4) = var_r0;
}
