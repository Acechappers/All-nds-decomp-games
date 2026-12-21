#include "m2c.h"

extern void *data_021587c0;

s32 func_0202fe0c(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x989680) {
        var_r1 = 0x989680;
    }
    M2C_FIELD(data_021587c0, s32 *, 0x34) = var_r1;
    return 1;
}
