#include "m2c.h"

s32 func_02100c4c(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02102008();                            /* extern */
extern M2C_UNK data_0218908c;
extern M2C_UNK func_02101fb8;

s32 func_02100ce8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                             = func_02100c4c(arg0, &func_02101fb8, 0);
    M2C_FIELD(&data_0218908c, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        func_02102008();
    }
    return M2C_FIELD(&data_0218908c, s32 *, 8);
}
