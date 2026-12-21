#include "m2c.h"

void func_0201fcc4(u32 *arg0, u32 *arg1) {
    u32 temp_r2;
    u32 temp_r2_2;

    temp_r2   = *arg0;
    *arg0     = (u32) ((s32) (temp_r2 + (temp_r2 >> 0x1F)) >> 1);
    temp_r2_2 = *arg1;
    *arg1     = ((s32) (temp_r2_2 + (temp_r2_2 >> 0x1F)) >> 1) + 8;
    *arg0 += 8;
}
