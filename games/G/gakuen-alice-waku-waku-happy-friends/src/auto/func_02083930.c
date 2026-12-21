#include "m2c.h"

M2C_UNK func_02067d8c(void *, s32);                 /* extern */

void func_02083930(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r2 > 0) {
        func_02067d8c(arg0, temp_r2 * 0x64);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 3;
}
