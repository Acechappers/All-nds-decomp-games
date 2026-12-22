#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02055888(s32);                         /* extern */
M2C_UNK func_020f2144();                            /* extern */

void *func_020f1fe4(void *arg0) {
    s32 temp_r4;

    func_020f2144();
    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_02055888(temp_r4);
        func_0200a84c(temp_r4);
    }
    return arg0;
}
