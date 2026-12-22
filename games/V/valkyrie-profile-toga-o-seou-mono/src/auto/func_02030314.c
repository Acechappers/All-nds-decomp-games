#include "m2c.h"

s32 func_0203034c();                         /* extern */
s32 func_02030460();                         /* extern */
M2C_UNK func_02030484();                            /* extern */
M2C_UNK func_020304d8();                     /* extern */

s32 func_02030314(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_02030484();
    temp_r4 = func_0203034c(arg0);
    *arg1   = func_02030460(arg0);
    func_020304d8(arg0);
    return temp_r4;
}
