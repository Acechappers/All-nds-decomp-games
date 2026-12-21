#include "m2c.h"

void func_0202f304(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0x38) * 4)), s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, u16 *, 0x38)                                        = (u16) (M2C_FIELD(arg0, u16 *, 0x38) + 1);
}
