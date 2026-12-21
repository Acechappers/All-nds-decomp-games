#include "m2c.h"

M2C_UNK func_0200c2d0(u16);                         /* extern */

void func_020c0b04(void *arg0) {
    func_0200c2d0(M2C_FIELD(arg0, u16 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
}
