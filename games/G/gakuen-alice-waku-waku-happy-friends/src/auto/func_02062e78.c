#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0215d108;

s32 func_02062e78(void) {
    if (M2C_FIELD(&data_0215d108, s32 *, 8) == 0) {
        M2C_FIELD(&data_0215d108, s32 *, 8) = func_02062d74(1);
    }
    return M2C_FIELD(&data_0215d108, s32 *, 8);
}
