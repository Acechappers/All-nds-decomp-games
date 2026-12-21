#include "m2c.h"

M2C_UNK func_02076128(void *, M2C_UNK);             /* extern */

void func_0207638c(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x24) + 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    if (temp_r1 <= 0x3C) {
        return;
    }
    func_02076128(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0) = 9;
}
