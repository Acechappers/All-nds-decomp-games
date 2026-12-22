#include "m2c.h"

s32 func_0202f084(); /* extern */
s32 func_0202f188();                                /* extern */
M2C_UNK func_0202f1b8();                            /* extern */
M2C_UNK func_0202f200();                            /* extern */

s32 func_0202f02c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 *arg5) {
    s32 temp_r4;

    func_0202f1b8();
    temp_r4 = func_0202f084(arg0, arg1, arg2, arg3, arg4);
    *arg5   = func_0202f188();
    func_0202f200();
    return temp_r4;
}
