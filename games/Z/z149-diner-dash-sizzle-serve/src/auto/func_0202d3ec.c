#include "m2c.h"

M2C_UNK func_02026858(s32, M2C_UNK);                /* extern */
s32 func_0202686c();                                /* extern */
s32 **func_0202aec4();                              /* extern */
s32 func_0202d258(M2C_UNK);                         /* extern */
M2C_UNK func_020330c8(s32, M2C_UNK);                /* extern */

void func_0202d3ec(M2C_UNK arg0) {
    s32 temp_r0;

    if (**func_0202aec4() != 6) {
        return;
    }
    temp_r0 = func_0202d258(arg0);
    if (temp_r0 == 0) {
        return;
    }
    if (func_0202686c() == 0) {
        return;
    }
    func_020330c8(temp_r0, 0);
    func_02026858(temp_r0, 0);
}
