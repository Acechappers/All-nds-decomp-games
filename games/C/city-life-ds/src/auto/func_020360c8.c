#include "m2c.h"

void func_020360c8(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x20);
    *arg3 = M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, u8 *, 0x97);
    *arg2 = (M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x2C)) - M2C_FIELD(arg0, u8 *, 0x98);
    *arg4 = M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x2C);
}
