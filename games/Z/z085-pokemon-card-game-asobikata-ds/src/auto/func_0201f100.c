#include "m2c.h"

void func_0201f100(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10)), void **, 0x14), void **, 0x74);
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) ((M2C_FIELD(temp_r2, s32 *, 4) & ~0xC00) | ((u32) (arg2 << 0x1E) >> 0x14));
}
