#include "m2c.h"

s32 func_0207172c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020727e4(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020c37f0(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020727a4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0                   = func_0207172c(arg2, 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    func_020c37f0(temp_r0, arg1, arg2);
    func_020727e4(arg0, M2C_FIELD(arg0, s32 *, 4), arg2);
}
