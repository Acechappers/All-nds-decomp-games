#include "m2c.h"

s32 func_02037cf4(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x220) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x40) & 0x20) {
            var_r2 = 2;
        } else {
            var_r2 = 1;
        }
    }
    return var_r2;
}
