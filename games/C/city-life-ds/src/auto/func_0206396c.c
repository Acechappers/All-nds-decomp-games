#include "m2c.h"

void func_0206396c(void *arg0, s32 arg1, u16 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)   = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = arg3;
    M2C_FIELD(arg0, u16 *, 8)   = arg2;
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 8);
}
