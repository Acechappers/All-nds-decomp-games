/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern s32 data_0213f114;

void func_02092540(void *arg0) {
    u16 temp_r2;
    u8 temp_r3;

    if ((data_0213f114 == 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x536C) > 1)) {
        M2C_FIELD(arg0, u16 *, 0x493E) = 1U;
        return;
    }
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x5368);
    if ((u32) temp_r3 < (u32) M2C_FIELD(arg0, u16 *, 0xD6)) {
        M2C_FIELD(arg0, u16 *, 0x493E) = 0U;
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xD8);
    if ((u32) temp_r3 >= (u32) temp_r2) {
        if ((M2C_FIELD(arg0, u16 *, 0x493E) != 2) && (temp_r3 == temp_r2)) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
        M2C_FIELD(arg0, u16 *, 0x493E) = 2U;
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x493E) != 1) {
        M2C_FIELD(arg0, s16 *, 0x495C) = 2;
        if (temp_r3 == M2C_FIELD(arg0, u16 *, 0xD6)) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
    }
    M2C_FIELD(arg0, u16 *, 0x493E) = 1U;
}
