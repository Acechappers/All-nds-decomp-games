#include "m2c.h"

s32 func_020324a8();                         /* extern */
s32 func_020327e4();                         /* extern */
M2C_UNK func_02032808();                            /* extern */
M2C_UNK func_0203285c();                     /* extern */

s32 func_02032470(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_02032808();
    temp_r4 = func_020324a8(arg0);
    *arg1   = func_020327e4(arg0);
    func_0203285c(arg0);
    return temp_r4;
}
