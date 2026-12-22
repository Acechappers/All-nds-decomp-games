#include "m2c.h"

M2C_UNK func_02039498();                            /* extern */
M2C_UNK func_0203949c();                            /* extern */
s32 func_0203d8fc();                         /* extern */

s32 func_0203d8d8(M2C_UNK arg0) {
    s32 temp_r4;

    func_02039498();
    temp_r4 = func_0203d8fc(arg0);
    func_0203949c();
    return temp_r4;
}
