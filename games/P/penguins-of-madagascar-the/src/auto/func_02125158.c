/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02124c3c(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_02124dbc(M2C_UNK, M2C_UNK, M2C_UNK, s32 *, s32); /* extern */

void func_02125158(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_02124dbc(arg0, arg2, arg3, &sp4, 1) != 0) {
        return;
    }
    func_02124c3c(arg0, arg1, sp4, 0);
}
