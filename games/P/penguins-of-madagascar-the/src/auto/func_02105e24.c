#include "m2c.h"

M2C_UNK func_02105d6c(void *, s32, s32);            /* extern */

void func_02105e24(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 8);
    func_02105d6c(arg0, (s32) (u8) temp_r2 >> 1, temp_r2 & 1);
}
