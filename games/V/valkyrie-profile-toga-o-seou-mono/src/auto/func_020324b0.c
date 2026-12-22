#include "m2c.h"

M2C_UNK func_020324f8(); /* extern */
s32 func_020327e4();                         /* extern */
M2C_UNK func_02032808();                            /* extern */
M2C_UNK func_0203285c();                     /* extern */

void func_020324b0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    func_02032808();
    func_020324f8(arg0, arg1, arg2, arg3);
    *arg4 = func_020327e4(arg0);
    func_0203285c(arg0);
}
