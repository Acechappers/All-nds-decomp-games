#include "m2c.h"

s32 func_02101240(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_02102008();                            /* extern */
extern M2C_UNK data_0218908c;
extern M2C_UNK func_02101fb8;

s32 func_02101360(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0                             = func_02101240(arg0, arg1, arg2, &func_02101fb8, 0);
    M2C_FIELD(&data_0218908c, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        func_02102008();
    }
    return M2C_FIELD(&data_0218908c, s32 *, 8);
}
