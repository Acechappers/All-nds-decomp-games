#include "m2c.h"

M2C_UNK func_02033274();   /* extern */
s32 func_02033dbc();                         /* extern */
M2C_UNK func_02033de0();                            /* extern */
M2C_UNK func_02033e34();                     /* extern */

void func_02033234(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    func_02033de0();
    func_02033274(arg0, arg1, arg2);
    *arg3 = func_02033dbc(arg0);
    func_02033e34(arg0);
}
