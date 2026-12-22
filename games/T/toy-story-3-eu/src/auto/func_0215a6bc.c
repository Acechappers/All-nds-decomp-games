#include "m2c.h"

M2C_UNK func_0201970c(s32, s32, M2C_UNK);           /* extern */
s32 func_02157628(M2C_UNK);                         /* extern */

s32 func_0215a6bc(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_02157628(arg1);
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_r0;
    func_0201970c(temp_r0, arg0 + 0xB0, 0x40);
    return 1;
}
