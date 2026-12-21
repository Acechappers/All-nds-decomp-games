#include "m2c.h"

s32 func_02025d54();                                /* extern */
M2C_UNK func_02028f70(s32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02029618();                            /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */

s32 *func_02028ee4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    s32 var_r0;

    func_02029618();
    var_r0 = func_02062d74(0x15C);
    if (var_r0 != 0) {
        var_r0 = func_02025d54();
    }
    *arg0 = var_r0;
    func_02028f70(arg0, arg1, arg2, arg3, (s32) arg4);
    return arg0;
}
