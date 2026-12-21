#include "m2c.h"

u16 *func_020271f0(u16 *, u16 *);                   /* extern */
M2C_UNK func_0202720c(u16 *, u16 *);                /* extern */
M2C_UNK func_02027218(u16 *, u16 *);                /* extern */
u16 *func_02062d74(M2C_UNK);                        /* extern */

u16 *func_020272a8(void *arg0, u16 *arg1) {
    u16 *temp_r0;
    u16 *temp_r5;
    u16 *var_r0;

    temp_r5  = M2C_FIELD(arg0, u16 **, 4);
    temp_r0  = func_02062d74(2);
    *temp_r0 = *arg1;
    var_r0   = func_02062d74(0x10);
    if (var_r0 != NULL) {
        var_r0 = func_020271f0(var_r0, temp_r0);
    }
    M2C_FIELD(arg0, u16 **, 4) = var_r0;
    if (temp_r5 != NULL) {
        func_0202720c(M2C_FIELD(arg0, u16 **, 4), temp_r5);
        func_02027218(temp_r5, M2C_FIELD(arg0, u16 **, 4));
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return M2C_FIELD(arg0, u16 **, 4);
}
