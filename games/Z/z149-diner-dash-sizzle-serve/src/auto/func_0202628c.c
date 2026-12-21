#include "m2c.h"

s32 func_02033018(M2C_UNK);                         /* extern */

s32 func_0202628c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_02033018(arg1);
    if (temp_r0 != M2C_FIELD(arg0, u8 *, 0xD)) {
        do {
            var_r4 += 1;
        } while (temp_r0 != M2C_FIELD((arg0 + var_r4), u8 *, 0xD));
    }
    return var_r4;
}
