/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_02037d50(void *arg0, s32 arg1) {
    s32 temp_r3;
    u8 temp_ip;

    temp_ip = M2C_FIELD(arg0, u8 *, 0x91);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (arg1 < (s32) (temp_r3 + temp_ip)) {
        return -1;
    }
    if ((u32) arg1 > (u32) ((temp_r3 + M2C_FIELD(arg0, s32 *, 0x28)) - temp_ip)) {
        return 1;
    }
    return 0;
}
