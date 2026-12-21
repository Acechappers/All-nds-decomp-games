#include "m2c.h"

void func_0208f7fc(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0xBC) = 1;
    M2C_FIELD(arg0, s16 *, 0xC0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC8) = arg3;
}
