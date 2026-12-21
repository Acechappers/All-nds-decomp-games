#include "m2c.h"

void func_0201c1f4(void *arg0, s32 arg1, s16 *arg2, s16 *arg3) {
    s32 temp_lr;
    void *temp_r0;
    void *temp_r1;

    temp_lr = arg1 * 0x1C;
    temp_r1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_lr), void **, 0xC);
    *arg2   = M2C_FIELD(temp_r1, u16 *, 0x18) * M2C_FIELD(temp_r1, u16 *, 0xC) * 8;
    temp_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_lr), void **, 0xC);
    *arg3   = M2C_FIELD(temp_r0, u16 *, 0x1A) * M2C_FIELD(temp_r0, u16 *, 0xE) * 8;
}
