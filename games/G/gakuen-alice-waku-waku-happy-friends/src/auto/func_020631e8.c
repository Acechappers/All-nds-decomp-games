#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0215d114;

s32 func_020631e8(void) {
    if (M2C_FIELD(&data_0215d114, s32 *, 0x18) == 0) {
        M2C_FIELD(&data_0215d114, s32 *, 0x18) = func_02062d74(1);
    }
    return M2C_FIELD(&data_0215d114, s32 *, 0x18);
}
