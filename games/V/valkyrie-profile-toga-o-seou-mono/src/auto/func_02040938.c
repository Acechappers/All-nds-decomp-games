#include "m2c.h"

M2C_UNK func_02040830();                            /* extern */
M2C_UNK func_02040840();                            /* extern */
s32 func_02040974(); /* extern */

s32 func_02040938(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    func_02040830();
    temp_r4 = func_02040974(arg0, arg1, arg2, arg3);
    func_02040840();
    return temp_r4;
}
