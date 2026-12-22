/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0210495c(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_02104ca8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_02168c04;
extern M2C_UNK data_0218c8cc;
extern M2C_UNK data_0218c8d8;

s32 func_02106264(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (M2C_FIELD(&data_0218c8cc, s32 *, 8) == 0) {
        func_0210495c(&data_0218c8d8, &data_02168c04);
        if (func_02104ca8(&data_0218c8d8, arg0, arg1, arg2) != 0) {
            M2C_FIELD(&data_0218c8cc, s32 *, 8) = 1;
        }
    }
    return M2C_FIELD(&data_0218c8cc, s32 *, 8);
}
