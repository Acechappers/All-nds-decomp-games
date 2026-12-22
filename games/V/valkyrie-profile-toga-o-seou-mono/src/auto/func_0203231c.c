#include "m2c.h"

M2C_UNK func_02032354();            /* extern */
s32 func_020327e4();                         /* extern */
M2C_UNK func_02032808();                            /* extern */
M2C_UNK func_0203285c();                     /* extern */

void func_0203231c(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2) {
    func_02032808();
    func_02032354(arg0, arg1);
    *arg2 = func_020327e4(arg0);
    func_0203285c(arg0);
}
