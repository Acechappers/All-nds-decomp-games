#include "m2c.h"

s32 func_0202cdac(void *, void *, M2C_UNK);         /* extern */
s32 func_02063ef8();                                /* extern */

s32 func_0202cd08(void *arg0, void *arg1) {
    s32 var_r6;

    var_r6 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 0) {
        return 0;
    }
    if ((func_02063ef8() == 3) || (func_02063ef8() == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x14)) {
            if (func_0202cdac(arg0, arg1, 1) != 0) {
                var_r6 = 4;
            } else {
                var_r6 = 5;
            }
        }
    } else if ((func_02063ef8() == 2) && (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x14))) {
        if (func_0202cdac(arg0, arg1, 0) != 0) {
            var_r6 = 2;
        } else {
            var_r6 = 3;
        }
    }
    return var_r6;
}
