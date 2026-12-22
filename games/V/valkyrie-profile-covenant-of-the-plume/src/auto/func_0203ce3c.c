#include "m2c.h"

M2C_UNK func_02039498();                            /* extern */
M2C_UNK func_0203949c();                            /* extern */
s32 func_0203ce70();       /* extern */

s32 func_0203ce3c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    func_02039498();
    temp_r4 = func_0203ce70(arg0, arg1, arg2);
    func_0203949c();
    return temp_r4;
}
