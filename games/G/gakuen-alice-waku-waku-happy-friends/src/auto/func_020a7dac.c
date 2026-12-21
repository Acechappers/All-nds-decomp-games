#include "m2c.h"

void *func_020aa994(void *);                        /* extern */

s32 func_020a7dac(void *arg0) {
    s32 var_r2;

    var_r2 = -1;
    if ((M2C_FIELD(arg0, s32 *, 0x9C8) != 0) && (M2C_FIELD(arg0, s32 *, 0x9A8) != -1)) {
        var_r2 = M2C_FIELD(func_020aa994(arg0 + 0x30), s32 *, 0x44);
    }
    return var_r2;
}
