#include "m2c.h"

s32 func_020737a4(M2C_UNK);                         /* extern */
s32 func_020737ec();                                /* extern */
M2C_UNK func_02081b60(M2C_UNK, s32);                /* extern */

s32 func_02081b18(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_020737a4(0x2C);
    if (var_r4 != 0) {
        var_r4 = func_020737ec();
    }
    func_02081b60(arg0, var_r4);
    return var_r4;
}
