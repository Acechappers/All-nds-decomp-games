#include "m2c.h"

s32 func_020f35cc(s32);                             /* extern */
void *func_020f3650(void *);                        /* extern */

s32 func_020f1af4(void *arg0) {
    s32 var_r4;

    var_r4 = -1;
    if ((func_020f35cc(arg0 + 0x30) != 0) && (M2C_FIELD(arg0, s32 *, 0x338) != -1)) {
        var_r4 = M2C_FIELD(func_020f3650(arg0 + 0x20), s32 *, 0x40);
    }
    return var_r4;
}
