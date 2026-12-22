#include "m2c.h"

s32 func_02104068(s32 arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (*(u16 *) 0x0400430C & ((1 << arg0) << 0xD)) {
        var_r2 = 0;
    }
    return var_r2;
}
