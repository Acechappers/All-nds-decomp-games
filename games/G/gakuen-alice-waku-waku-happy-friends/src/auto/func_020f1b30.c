#include "m2c.h"

s32 func_020f35cc(s32);                             /* extern */

s32 func_020f1b30(void *arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4 = -1;
    if (func_020f35cc(arg0 + 0x30) != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x338);
        if (temp_r2 != -1) {
            var_r4 = (M2C_FIELD(arg0, s32 *, 0x334) * 0xA) + temp_r2;
        }
    }
    return var_r4;
}
