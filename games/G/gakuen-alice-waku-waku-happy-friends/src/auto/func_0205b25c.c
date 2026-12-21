#include "m2c.h"

s32 func_0205b29c();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0215b8fc;

s32 func_0205b25c(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_0215b8fc, s32 *, 8) == 0) {
        var_r0 = func_02062d74(1);
        if (var_r0 != 0) {
            var_r0 = func_0205b29c();
        }
        M2C_FIELD(&data_0215b8fc, s32 *, 8) = var_r0;
    }
    return M2C_FIELD(&data_0215b8fc, s32 *, 8);
}
