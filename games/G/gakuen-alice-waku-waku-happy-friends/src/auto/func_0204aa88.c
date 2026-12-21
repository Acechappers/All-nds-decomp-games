#include "m2c.h"

void func_0204aa88(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    *arg3 = M2C_FIELD(arg0, s32 *, 0x20) + (arg1 - arg2);
    *arg4 = (s32) (arg1 + arg2) >> 1;
}
