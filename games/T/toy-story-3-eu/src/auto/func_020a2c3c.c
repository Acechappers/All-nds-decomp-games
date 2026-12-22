#include "m2c.h"

extern M2C_UNK data_021b0488;

void func_020a2c3c(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0x1000) {
        var_r1 <<= 0xC;
    }
    M2C_FIELD(&data_021b0488, s32 *, 8) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x110)       = var_r1;
}
