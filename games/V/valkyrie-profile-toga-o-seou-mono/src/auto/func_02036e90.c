#include "m2c.h"

M2C_UNK func_02036ed0();   /* extern */
s32 func_02038438();                         /* extern */
M2C_UNK func_0203845c();                            /* extern */
M2C_UNK func_020384b0();                     /* extern */

void func_02036e90(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    func_0203845c();
    func_02036ed0(arg0, arg1, arg2);
    *arg3 = func_02038438(arg0);
    func_020384b0(arg0);
}
