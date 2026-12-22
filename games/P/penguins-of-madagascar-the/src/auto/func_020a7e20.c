#include "m2c.h"

M2C_UNK func_0212df5c(M2C_UNK *);                   /* extern */
M2C_UNK func_0212dfac(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0218882c;

s32 func_020a7e20(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r4;

    func_0212df5c(&data_0218882c);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    var_r4  = 1;
    var_r1  = 1;
    if ((temp_r0 != 1) && (temp_r0 != 3)) {
        var_r1 = 0;
    }
    if ((var_r1 == 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        var_r4 = 0;
    }
    func_0212dfac(&data_0218882c);
    return var_r4;
}
