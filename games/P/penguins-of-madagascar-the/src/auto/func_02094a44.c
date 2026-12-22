#include "m2c.h"

s32 func_02094f3c(s32);                             /* extern */
extern M2C_UNK data_02188458;

s32 func_02094a44(void) {
    s32 var_r4;

    var_r4 = 1;
    if ((M2C_FIELD(&data_02188458, s32 *, 4) != 0) && (func_02094f3c(M2C_FIELD(&data_02188458, s32 *, 4) + 0x24) != 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
