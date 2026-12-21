#include "m2c.h"

s8 func_020184c8(s32);                              /* extern */

void func_02017f00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x1C) = func_020184c8(arg1);
}
