#include "m2c.h"

s32 func_02065e24();                                /* extern */
M2C_UNK func_0206661c();                            /* extern */
M2C_UNK func_02066d7c(s32, M2C_UNK);                /* extern */

void func_020041f0(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02065e24();
    func_0206661c();
    func_02066d7c(temp_r4, arg1);
}
