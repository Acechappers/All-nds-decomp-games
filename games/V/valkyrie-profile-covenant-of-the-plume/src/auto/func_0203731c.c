#include "m2c.h"

s32 func_02037354();                         /* extern */
s32 func_02038438();                         /* extern */
M2C_UNK func_0203845c();                            /* extern */
M2C_UNK func_020384b0();                     /* extern */

s32 func_0203731c(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_0203845c();
    temp_r4 = func_02037354(arg0);
    *arg1   = func_02038438(arg0);
    func_020384b0(arg0);
    return temp_r4;
}
