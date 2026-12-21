#include "m2c.h"

s32 func_02025d54();                                /* extern */
M2C_UNK func_02029618();                            /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */

s32 *func_02028e64(s32 *arg0) {
    s32 var_r0;

    func_02029618();
    var_r0 = func_02062d74(0x15C);
    if (var_r0 != 0) {
        var_r0 = func_02025d54();
    }
    *arg0 = var_r0;
    return arg0;
}
