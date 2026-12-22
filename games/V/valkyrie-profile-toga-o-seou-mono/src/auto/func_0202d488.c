#include "m2c.h"

s32 func_0202d4d0();       /* extern */
s32 func_0202d804();                         /* extern */
M2C_UNK func_0202d818();                            /* extern */
M2C_UNK func_0202d86c();                     /* extern */

s32 func_0202d488(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    s32 temp_r4;

    func_0202d818();
    temp_r4 = func_0202d4d0(arg0, arg1, arg2);
    func_0202d86c(arg0);
    *arg3 = func_0202d804(arg0);
    return temp_r4;
}
