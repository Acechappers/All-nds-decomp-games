#include "m2c.h"

void func_0201f12c(s32 arg0, void *arg1, s32 arg2) {
    s32 *temp_r3;

    temp_r3  = M2C_FIELD(arg1, s32 **, 0x74);
    *temp_r3 = (*temp_r3 & ~0x2000) | ((u32) (arg2 << 0x1F) >> 0x12);
}
