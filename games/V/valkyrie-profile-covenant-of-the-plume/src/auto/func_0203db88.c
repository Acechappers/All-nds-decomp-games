#include "m2c.h"

M2C_UNK func_02039498();                            /* extern */
M2C_UNK func_0203949c();                            /* extern */
s32 func_0203dbac();                         /* extern */

s32 func_0203db88(M2C_UNK arg0) {
    s32 temp_r4;

    func_02039498();
    temp_r4 = func_0203dbac(arg0);
    func_0203949c();
    return temp_r4;
}
