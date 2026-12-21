#include "m2c.h"

void *func_020b3f28(void *);                        /* extern */

s32 func_020b1a20(void *arg0) {
    s32 var_r2;

    var_r2 = -1;
    if (M2C_FIELD(arg0, s32 *, 0x92C) != -1) {
        var_r2 = M2C_FIELD(func_020b3f28(arg0 + 0x38), s32 *, 0x44);
    }
    return var_r2;
}
