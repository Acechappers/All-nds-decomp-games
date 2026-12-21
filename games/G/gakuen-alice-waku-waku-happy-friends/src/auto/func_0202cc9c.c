#include "m2c.h"

s32 func_02063ef8();                                /* extern */

s32 func_0202cc9c(void *arg0, void *arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 0) {
        return 0;
    }
    if ((func_02063ef8() == 3) || (func_02063ef8() == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x14)) {
            var_r4 = 4;
        }
    } else if ((func_02063ef8() == 2) && (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x14))) {
        var_r4 = 2;
    }
    return var_r4;
}
