#include "m2c.h"

s32 func_02081e8c(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if ((var_r0 >= 1) && (var_r0 <= 0x131)) {
        return var_r0;
    }
    if (var_r0 < 0x1F4) {
        return var_r0;
    }
    if (var_r0 <= 0x2E9) {
        var_r0 -= 0xC2;
    }
    return var_r0;
}
