#include "m2c.h"

u16 *func_020271f0(u16 *, u16 *);                   /* extern */
M2C_UNK func_0202720c(s32, u16 *);                  /* extern */
M2C_UNK func_02027218(u16 *, s32);                  /* extern */
s32 func_02027270();                                /* extern */
u16 *func_020272a8();                               /* extern */
u16 *func_02062d74(M2C_UNK);                        /* extern */

u16 *func_020270d4(void *arg0, u16 *arg1) {
    s32 temp_r6;
    u16 *temp_r0;
    u16 *temp_r0_2;
    u16 *var_r7;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return func_020272a8(arg0);
    }
    temp_r6   = func_02027270(arg0);
    temp_r0   = func_02062d74(2);
    *temp_r0  = *arg1;
    temp_r0_2 = func_02062d74(0x10);
    var_r7    = temp_r0_2;
    if (var_r7 != NULL) {
        var_r7 = func_020271f0(temp_r0_2, temp_r0);
    }
    func_02027218(var_r7, temp_r6);
    func_0202720c(temp_r6, var_r7);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return var_r7;
}
