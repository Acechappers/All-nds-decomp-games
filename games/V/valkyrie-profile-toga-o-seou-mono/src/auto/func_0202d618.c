#include "m2c.h"

s32 func_0202d650();                         /* extern */
s32 func_0202d804();                         /* extern */
M2C_UNK func_0202d818();                            /* extern */
M2C_UNK func_0202d86c();                     /* extern */

s32 func_0202d618(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_0202d818();
    temp_r4 = func_0202d650(arg0);
    func_0202d86c(arg0);
    *arg1 = func_0202d804(arg0);
    return temp_r4;
}
