/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02103b34(u8, M2C_UNK);                     /* extern */
M2C_UNK func_02103c8c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0212f68c();                                /* extern */
extern M2C_UNK data_0218b3c4;

s32 func_02103900(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r6;

    if ((func_0212f68c() == 0) || (M2C_FIELD(&data_0218b3c4, s32 *, 0xC) != 4)) {
        return 4;
    }
    var_r6                                = 5;
    M2C_FIELD(&data_0218b3c4, s32 *, 0xC) = 5;
    func_02103c8c(arg0, arg1, 0, 0xFC);
    if (func_02103b34(M2C_FIELD(&data_0218b3c4, u8 *, 0x58), 0) != 0) {
        var_r6 = 0;
    }
    return var_r6;
}
