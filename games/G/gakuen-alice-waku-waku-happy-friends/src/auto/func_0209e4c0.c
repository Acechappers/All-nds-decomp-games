#include "m2c.h"

s32 func_020a0fe0(s32);                             /* extern */
void *func_020a1018(void *);                        /* extern */

s32 func_0209e4c0(void *arg0) {
    s32 var_r4;

    var_r4 = -1;
    if ((func_020a0fe0(arg0 + 0x30) != 0) && (M2C_FIELD(arg0, s32 *, 0x9A4) != -1)) {
        var_r4 = M2C_FIELD(func_020a1018(arg0 + 0x30), s32 *, 0x44);
    }
    return var_r4;
}
