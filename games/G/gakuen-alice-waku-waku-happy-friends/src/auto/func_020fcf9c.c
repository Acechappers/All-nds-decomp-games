#include "m2c.h"

M2C_UNK func_020fcef8(void *, M2C_UNK);             /* extern */

void func_020fcf9c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 2;
        return;
    }
    func_020fcef8(arg0, 2);
    M2C_FIELD(arg0, s32 *, 0x2C) = 4;
}
