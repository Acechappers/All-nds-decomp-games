#include "m2c.h"

s32 func_020a9634(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x9C8) - (arg2 * 0xA);
    if (var_r0 > 0xA) {
        var_r0 = 0xA;
    }
    return var_r0;
}
