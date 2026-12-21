#include "m2c.h"

extern void *data_021587c0;

s32 func_0202fd58(s32 arg0, s32 arg1) {
    s32 var_r1;
    u32 temp_r0;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    temp_r0 = M2C_FIELD(data_021587c0, u32 *, 0x30) + var_r1;
    if (temp_r0 > 0xF4240U) {
        M2C_FIELD(data_021587c0, u32 *, 0x30) = 0xF4240U;
    } else {
        M2C_FIELD(data_021587c0, u32 *, 0x30) = temp_r0;
    }
    return 1;
}
