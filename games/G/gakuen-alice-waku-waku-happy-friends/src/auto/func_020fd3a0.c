#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020fd3c4(s32, M2C_UNK);                /* extern */

void func_020fd3a0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02062d74(0x3C0);
    if (temp_r0 == 0) {
        return;
    }
    func_020fd3c4(temp_r0, arg0);
}
