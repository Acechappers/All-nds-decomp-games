#include "m2c.h"

M2C_UNK func_0205c9b8(M2C_UNK);                     /* extern */
void *func_02065110();                              /* extern */

void func_0205c988(M2C_UNK arg0) {
    s32 var_r0;

    if (M2C_FIELD(func_02065110(), s32 *, 0x14) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    func_0205c9b8(arg0);
}
