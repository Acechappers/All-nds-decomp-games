#include "m2c.h"

s32 func_020242b0(u32 arg0) {
    s32 var_r2;
    s32 var_r3;
    u8 temp_r0;

    var_r2 = 0;
    if ((arg0 >= 0xC0U) && (arg0 <= 0xDCU)) {
        temp_r0 = arg0 + 0x3D;
        var_r3  = 1;
        if (((u32) temp_r0 <= 0x15U) && (0x34200D & (1 << temp_r0))) {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            var_r2 = 1;
        }
    }
    return var_r2;
}
