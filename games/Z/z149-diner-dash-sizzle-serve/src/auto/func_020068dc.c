#include "m2c.h"

M2C_UNK func_02006970();                            /* extern */

void func_020068dc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) ((M2C_FIELD(arg0, u8 *, 0x14) & ~1) | (arg1 & 1));
    func_02006970();
}
