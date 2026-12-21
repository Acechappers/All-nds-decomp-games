#include "m2c.h"

M2C_UNK func_0203ce54(void *, M2C_UNK);             /* extern */

s32 func_02015e14(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        if (M2C_FIELD(arg0, u8 *, 1) != 0) {
            func_0203ce54(arg0 + 0xC, 0);
            M2C_FIELD(arg0, s8 *, 0x10) = 0;
            M2C_FIELD(arg0, u8 *, 0)    = 0U;
        }
        return 0;
    }
    return 1;
}
