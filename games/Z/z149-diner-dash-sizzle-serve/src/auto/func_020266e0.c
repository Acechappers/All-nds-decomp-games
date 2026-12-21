#include "m2c.h"

void func_020266e0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 2) = arg1;
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
}
