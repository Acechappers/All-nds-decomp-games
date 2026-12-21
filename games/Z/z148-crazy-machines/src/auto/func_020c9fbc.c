#include "m2c.h"

M2C_UNK func_020c9fdc(s32, M2C_UNK);                /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_020c9fbc(void) {
    s32 temp_r0;

    temp_r0 = func_020cd080(0xF0);
    if (temp_r0 == 0) {
        return;
    }
    func_020c9fdc(temp_r0, 0);
}
