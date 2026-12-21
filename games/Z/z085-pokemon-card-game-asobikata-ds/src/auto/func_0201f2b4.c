/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0201f2b4(s32 arg0, void *arg1, s16 arg2) {
    s32 *temp_r1;
    s32 *temp_r2;
    s32 temp_r1_2;

    M2C_FIELD(arg1, s16 *, 0x14) = arg2;
    if (arg2 == 0) {
        temp_r1 = M2C_FIELD(arg1, s32 **, 0x74);
        *temp_r1 &= ~0x300;
        return;
    }
    temp_r2   = M2C_FIELD(arg1, s32 **, 0x74);
    temp_r1_2 = *temp_r2;
    *temp_r2  = (temp_r1_2 & ~0x300) | ((u32) ((((u32) (temp_r1_2 << 0x16) >> 0x1E) | 3) << 0x1E) >> 0x16);
}
