#include "m2c.h"

s32 func_02103b34(u8, u8);                          /* extern */
s32 func_02103ba0();                                /* extern */
M2C_UNK func_02103c8c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_0218b3c4;

s32 func_02103768(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;

    if (arg3 != 0) {
        var_r0 = 7;
    } else {
        var_r0 = 0x1F;
    }
    if (arg0 > var_r0) {
        return 2;
    }
    temp_r0 = func_02103ba0();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    var_r4 = 0;
    func_02103c8c(arg1, arg2, 0, 0x84);
    if (func_02103b34(M2C_FIELD(&data_0218b3c4, u8 *, 0x58), (u8) ((arg0 & 0x1F) | (arg3 << 6))) == 0) {
        var_r4 = 5;
    }
    return var_r4;
}
