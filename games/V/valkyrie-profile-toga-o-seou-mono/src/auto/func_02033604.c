#include "m2c.h"

M2C_UNK func_02033634();                     /* extern */
s32 func_02033dbc();                         /* extern */
M2C_UNK func_02033de0();                            /* extern */
M2C_UNK func_02033e34();                     /* extern */

void func_02033604(M2C_UNK arg0, s32 *arg1) {
    func_02033de0();
    func_02033634(arg0);
    *arg1 = func_02033dbc(arg0);
    func_02033e34(arg0);
}
