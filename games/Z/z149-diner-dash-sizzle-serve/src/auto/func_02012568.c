#include "m2c.h"

void func_02012568(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0)  = arg2;
    M2C_FIELD(arg0, s8 *, 1)  = arg2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
