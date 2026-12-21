#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0215e250;

s32 func_02063c38(void) {
    if (M2C_FIELD(&data_0215e250, s32 *, 4) == 0) {
        M2C_FIELD(&data_0215e250, s32 *, 4) = func_02062d74(1);
    }
    return M2C_FIELD(&data_0215e250, s32 *, 4);
}
