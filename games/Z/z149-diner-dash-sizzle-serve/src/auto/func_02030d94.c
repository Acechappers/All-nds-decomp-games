#include "m2c.h"

void *func_0202fc1c(M2C_UNK);                       /* extern */

s32 func_02030d94(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = arg0;
    temp_r0 = (arg1 + M2C_FIELD(func_0202fc1c(0), s32 *, 0x58)) - 0x80;
    if (var_r5 < temp_r0) {
        var_r5 = temp_r0;
    }
    return var_r5;
}
