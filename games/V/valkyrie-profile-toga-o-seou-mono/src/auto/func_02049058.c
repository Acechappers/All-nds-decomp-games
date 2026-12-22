#include "m2c.h"

s32 func_02049084();                /* extern */
M2C_UNK func_02049108();                            /* extern */
M2C_UNK func_0204910c();                            /* extern */

s32 func_02049058(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_02049108();
    temp_r4 = func_02049084(arg0, arg1);
    func_0204910c();
    return temp_r4;
}
