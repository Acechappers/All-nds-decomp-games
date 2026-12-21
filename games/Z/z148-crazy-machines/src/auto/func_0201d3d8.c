#include "m2c.h"

void func_0201d3d8(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x248) * 8)), s32 *, 0x180) = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x248) * 8)), s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x248)                                         = (s32) (M2C_FIELD(arg0, s32 *, 0x248) + 1);
}
