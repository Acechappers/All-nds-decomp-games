#include "m2c.h"

s32 func_02030190();                         /* extern */
s32 func_02030460();                         /* extern */
M2C_UNK func_02030484();                            /* extern */
M2C_UNK func_020304d8();                     /* extern */

s32 func_02030158(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_02030484();
    temp_r4 = func_02030190(arg0);
    *arg1   = func_02030460(arg0);
    func_020304d8(arg0);
    return temp_r4;
}
