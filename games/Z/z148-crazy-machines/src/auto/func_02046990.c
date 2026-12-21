#include "m2c.h"

s32 func_020952ec();                                /* extern */
M2C_UNK func_020957f4(s32, void *, s32, s32);       /* extern */

void func_02046990(void *arg0) {
    func_020957f4(func_020952ec(), arg0, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C) - 0xA000);
}
