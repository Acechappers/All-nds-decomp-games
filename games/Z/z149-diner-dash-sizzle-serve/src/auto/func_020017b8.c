#include "m2c.h"

M2C_UNK func_020013cc(void *, s32);                 /* extern */

void func_020017b8(void *arg0) {
    func_020013cc(arg0 + 8, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
}
