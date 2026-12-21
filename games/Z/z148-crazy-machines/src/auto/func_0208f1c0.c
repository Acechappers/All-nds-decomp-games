#include "m2c.h"

M2C_UNK func_0208f1e0(s32, M2C_UNK);                /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_0208f1c0(void) {
    s32 temp_r0;

    temp_r0 = func_020cd080(0x88);
    if (temp_r0 == 0) {
        return;
    }
    func_0208f1e0(temp_r0, 0);
}
