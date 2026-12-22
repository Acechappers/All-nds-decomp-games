#include "m2c.h"

s32 func_0203162c();                         /* extern */
s32 func_02031680();                         /* extern */
M2C_UNK func_020316a4();                            /* extern */
M2C_UNK func_020316f8();                     /* extern */

s32 func_020315f4(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_020316a4();
    temp_r4 = func_0203162c(arg0);
    *arg1   = func_02031680(arg0);
    func_020316f8(arg0);
    return temp_r4;
}
