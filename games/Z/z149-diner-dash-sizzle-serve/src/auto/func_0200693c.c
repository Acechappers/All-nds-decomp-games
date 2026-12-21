#include "m2c.h"

M2C_UNK func_02006970();                            /* extern */

void func_0200693c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) ((M2C_FIELD(arg0, u8 *, 0x14) & ~8) | ((u32) (arg1 << 0x1F) >> 0x1C));
    func_02006970();
}
