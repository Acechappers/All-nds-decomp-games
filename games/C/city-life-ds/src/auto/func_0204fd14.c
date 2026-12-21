#include "m2c.h"

extern M2C_UNK data_0217971c;

s32 func_0204fd14(u16 *arg0, u16 *arg1) {
    s32 temp_ip;
    s32 temp_r3;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r2;
    u8 temp_r2_2;

    if (arg0 == arg1) {
        return 0;
    }
    temp_ip = (*arg0 * 0x14) + (s32) &data_0217971c;
    temp_r3 = (*arg1 * 0x14) + (s32) &data_0217971c;
    temp_r2 = M2C_FIELD(temp_r3, u8 *, 6);
    temp_r1 = M2C_FIELD(temp_ip, u8 *, 6);
    if ((u32) temp_r1 < (u32) temp_r2) {
        return -1;
    }
    if ((u32) temp_r1 > (u32) temp_r2) {
        return 1;
    }
    temp_r2_2 = M2C_FIELD(temp_r3, u8 *, 4);
    temp_r1_2 = M2C_FIELD(temp_ip, u8 *, 4);
    if ((u32) temp_r1_2 < (u32) temp_r2_2) {
        return -1;
    }
    if ((u32) temp_r1_2 > (u32) temp_r2_2) {
        return 1;
    }
    return 0;
}
