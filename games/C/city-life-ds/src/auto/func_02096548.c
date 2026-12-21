#include "m2c.h"

u32 func_02096548(void *arg0) {
    u32 var_r2;
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    var_r3 = 0;
    do {
        var_r3 += 1;
        if (M2C_FIELD(var_r0, s32 *, 4) != 0) {
            var_r2 += 1;
        }
        var_r0 += 0x38;
    } while (var_r3 < 3U);
    return var_r2;
}
