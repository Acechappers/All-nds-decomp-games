#include "m2c.h"

void func_02057800(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x14C) = arg1;
    M2C_FIELD(arg0, s16 *, 0xFE)  = (s16) (M2C_FIELD(arg0, s16 *, 0x14E) + arg1);
}
