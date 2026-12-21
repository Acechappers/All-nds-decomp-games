#include "m2c.h"

s32 func_0204ede4(s32);                             /* extern */

void func_020513dc(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = func_0204ede4(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s16 *, 0x14) = arg1;
}
