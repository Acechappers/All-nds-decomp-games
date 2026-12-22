#include "m2c.h"

M2C_UNK func_020331b0();            /* extern */
s32 func_02033dbc();                         /* extern */
M2C_UNK func_02033de0();                            /* extern */
M2C_UNK func_02033e34();                     /* extern */

void func_02033178(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2) {
    func_02033de0();
    func_020331b0(arg0, arg1);
    *arg2 = func_02033dbc(arg0);
    func_02033e34(arg0);
}
