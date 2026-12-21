#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */

void func_02084558(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x3C) == temp_r2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r2;
    func_0207728c(func_02077154(), 4);
}
