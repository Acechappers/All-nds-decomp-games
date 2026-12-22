#include "m2c.h"

void func_020143f8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) & 0xC1FF);
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | (u16) (arg1 << 9));
}
