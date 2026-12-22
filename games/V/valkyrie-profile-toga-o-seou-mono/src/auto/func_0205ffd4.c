#include "m2c.h"

M2C_UNK func_02023a4c();                         /* extern */

void func_0205ffd4(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x98) + M2C_FIELD(arg0, s32 *, 0x50);
    func_02023a4c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x80) = -1;
    M2C_FIELD(temp_r4, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x84) | 1);
}
