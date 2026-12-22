#include "m2c.h"

s32 func_020490b4();                         /* extern */
M2C_UNK func_02049108();                            /* extern */
M2C_UNK func_0204910c();                            /* extern */

s32 func_02049090(M2C_UNK arg0) {
    s32 temp_r4;

    func_02049108();
    temp_r4 = func_020490b4(arg0);
    func_0204910c();
    return temp_r4;
}
