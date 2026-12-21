#include "m2c.h"

s32 func_0202cdac(void *, void *, M2C_UNK);         /* extern */
s32 func_02063ef8();                                /* extern */

s32 func_0202cc48(void *arg0, void *arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 0) {
        return 0;
    }
    if ((func_02063ef8() == 1) && (func_0202cdac(arg0, arg1, 0) != 0)) {
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    }
    return var_r4;
}
