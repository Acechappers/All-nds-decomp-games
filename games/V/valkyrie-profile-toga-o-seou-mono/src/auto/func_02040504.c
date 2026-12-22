#include "m2c.h"

s32 func_02040540(); /* extern */
M2C_UNK func_0204063c();                            /* extern */
M2C_UNK func_02040648();                            /* extern */

s32 func_02040504(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    func_0204063c();
    temp_r4 = func_02040540(arg0, arg1, arg2, arg3);
    func_02040648();
    return temp_r4;
}
