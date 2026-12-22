#include "m2c.h"

s32 func_0204202c(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_02183664;

M2C_UNK *func_02042094(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02183664;
    temp_r0 = func_0204202c(&data_02183664, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
