#include "m2c.h"

void func_02026500(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg3);
    M2C_FIELD(arg0, s8 *, 3)  = (s8) (1 - arg3);
    M2C_FIELD(arg0, s8 *, 3)  = (s8) (M2C_FIELD(arg0, s8 *, 3) + arg4);
}
