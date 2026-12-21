#include "m2c.h"

extern void *data_021587c0;

s32 func_0202fd90(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(data_021587c0, s32 *, 0x30) = (s32) (M2C_FIELD(data_021587c0, s32 *, 0x30) - var_r1);
    return 1;
}
