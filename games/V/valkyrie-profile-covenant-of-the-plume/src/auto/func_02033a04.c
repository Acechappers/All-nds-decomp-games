#include "m2c.h"

s32 func_02033a3c();                         /* extern */
s32 func_02033dbc();                         /* extern */
M2C_UNK func_02033de0();                            /* extern */
M2C_UNK func_02033e34();                     /* extern */

s32 func_02033a04(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_02033de0();
    temp_r4 = func_02033a3c(arg0);
    *arg1   = func_02033dbc(arg0);
    func_02033e34(arg0);
    return temp_r4;
}
