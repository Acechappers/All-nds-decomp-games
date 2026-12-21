#include "m2c.h"

s32 func_02030560(M2C_UNK, void *, u16);            /* extern */

s32 func_020307c0(M2C_UNK arg0, void *arg1, u16 *arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *var_r4;

    var_r4  = NULL;
    temp_r0 = func_02030560(arg0, arg1, *arg2);
    if (temp_r0 > -1) {
        var_r4 = arg1 + (temp_r0 * 4);
    }
    if (var_r4 != NULL) {
        if ((s32) (M2C_FIELD(var_r4, u8 *, 2) + temp_r0) > 0x63) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((u32) M2C_FIELD(arg1, u8 *, 0x300) <= (u32) M2C_FIELD(arg1, u8 *, 0x301)) {
        return 2;
    }
    return 0;
}
