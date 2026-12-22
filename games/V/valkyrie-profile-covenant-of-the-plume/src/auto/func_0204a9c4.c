#include "m2c.h"

s32 func_0204aebc();                                /* extern */

void func_0204a9c4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = func_0204aebc();
}
