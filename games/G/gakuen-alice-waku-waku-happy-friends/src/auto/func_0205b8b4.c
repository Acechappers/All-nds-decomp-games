#include "m2c.h"

s32 func_0205b8f4();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0215b91c;

s32 func_0205b8b4(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_0215b91c, s32 *, 4) == 0) {
        var_r0 = func_02062d74(1);
        if (var_r0 != 0) {
            var_r0 = func_0205b8f4();
        }
        M2C_FIELD(&data_0215b91c, s32 *, 4) = var_r0;
    }
    return M2C_FIELD(&data_0215b91c, s32 *, 4);
}
