#include "m2c.h"

s32 func_020d5944(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020d5da4(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020d5d44(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020d5944(arg2, 0x90);
    if (temp_r0 == 0) {
        return;
    }
    func_020d5da4(temp_r0, arg0, arg1);
}
