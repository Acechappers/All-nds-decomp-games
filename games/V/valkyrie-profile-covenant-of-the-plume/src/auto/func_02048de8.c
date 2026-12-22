#include "m2c.h"

s32 func_02048e1c();       /* extern */
M2C_UNK func_02049108();                            /* extern */
M2C_UNK func_0204910c();                            /* extern */

s32 func_02048de8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    func_02049108();
    temp_r4 = func_02048e1c(arg0, arg1, arg2);
    func_0204910c();
    return temp_r4;
}
