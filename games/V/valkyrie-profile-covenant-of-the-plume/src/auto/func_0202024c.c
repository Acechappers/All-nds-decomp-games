#include "m2c.h"

s32 func_020201e4();              /* extern */
extern M2C_UNK data_020ad2d8;

M2C_UNK *func_0202024c(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020ad2d8;
    temp_r0 = func_020201e4(&data_020ad2d8, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
