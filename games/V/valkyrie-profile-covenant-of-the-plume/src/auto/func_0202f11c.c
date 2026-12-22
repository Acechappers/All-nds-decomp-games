#include "m2c.h"

s32 func_0202f14c();                         /* extern */
s32 func_0202f188();                                /* extern */
M2C_UNK func_0202f1b8();                            /* extern */
M2C_UNK func_0202f200();                            /* extern */

s32 func_0202f11c(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_0202f1b8();
    temp_r4 = func_0202f14c(arg0);
    *arg1   = func_0202f188();
    func_0202f200();
    return temp_r4;
}
