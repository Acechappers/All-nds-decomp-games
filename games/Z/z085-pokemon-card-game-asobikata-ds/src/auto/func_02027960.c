#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
M2C_UNK func_02027b40(M2C_UNK, s32);                /* extern */
s32 func_020360c4();                                /* extern */

s32 func_02027960(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_020155fc(0x50);
    if (var_r4 != 0) {
        var_r4 = func_020360c4();
    }
    func_02027b40(arg0, var_r4);
    return var_r4;
}
