#include "m2c.h"

M2C_UNK func_0202d7d0(M2C_UNK);                     /* extern */

void func_020296ec(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s8 *, 2)     = 0x17;
    M2C_FIELD(arg0, u8 *, 1)     = (u8) (M2C_FIELD(arg0, u8 *, 1) | 2);
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, u8 *, 0)     = (u8) (M2C_FIELD(arg0, u8 *, 0) | 3);
    func_0202d7d0(arg1);
}
