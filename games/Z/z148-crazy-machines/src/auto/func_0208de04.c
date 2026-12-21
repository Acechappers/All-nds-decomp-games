#include "m2c.h"

M2C_UNK func_0208df48(s32, M2C_UNK);                /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_0208de04(void) {
    s32 temp_r0;

    temp_r0 = func_020cd080(0xBC);
    if (temp_r0 == 0) {
        return;
    }
    func_0208df48(temp_r0, 0);
}
