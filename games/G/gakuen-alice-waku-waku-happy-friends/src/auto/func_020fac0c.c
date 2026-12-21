#include "m2c.h"

s32 *func_02062d74(M2C_UNK);                        /* extern */
s32 *func_020fab54(s32 *, s32 *);                   /* extern */
M2C_UNK func_020fab70(s32 *, s32 *);                /* extern */
M2C_UNK func_020fab7c(s32 *, s32 *);                /* extern */

s32 *func_020fac0c(void *arg0, s32 *arg1) {
    s32 *temp_r0;
    s32 *temp_r5;
    s32 *var_r0;

    temp_r5  = M2C_FIELD(arg0, s32 **, 4);
    temp_r0  = func_02062d74(4);
    *temp_r0 = *arg1;
    var_r0   = func_02062d74(0x10);
    if (var_r0 != NULL) {
        var_r0 = func_020fab54(var_r0, temp_r0);
    }
    M2C_FIELD(arg0, s32 **, 4) = var_r0;
    if (temp_r5 != NULL) {
        func_020fab70(M2C_FIELD(arg0, s32 **, 4), temp_r5);
        func_020fab7c(temp_r5, M2C_FIELD(arg0, s32 **, 4));
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return M2C_FIELD(arg0, s32 **, 4);
}
