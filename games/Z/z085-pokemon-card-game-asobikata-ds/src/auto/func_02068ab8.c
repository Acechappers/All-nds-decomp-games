#include "m2c.h"

M2C_UNK func_020c5e28(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02068ab8(void *arg0, M2C_UNK arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0xF9) = arg2;
    M2C_FIELD(arg0, s8 *, 0xF8) = 1;
    func_020c5e28(arg0 + 0xB8, arg1, 0x3F);
    M2C_FIELD(arg0, s8 *, 0xB7) = 0;
}
