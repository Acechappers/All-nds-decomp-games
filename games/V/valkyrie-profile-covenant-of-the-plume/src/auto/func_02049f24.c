#include "m2c.h"

void func_02049f24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) + arg1);
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
}
