/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0205e7e8(void *arg0, s32 arg1) {
    u32 var_ip;
    void *temp_r3;

    var_ip = 0;
loop_1:
    temp_r3 = arg0 + (var_ip * 4);
    if (M2C_FIELD(temp_r3, s32 *, 0xC8) == 0) {
        M2C_FIELD(temp_r3, s32 *, 0xC8) = arg1;
        M2C_FIELD(arg0, s8 *, 0x54)     = 1;
        return;
    }
    var_ip += 1;
    if (var_ip >= 0xAU) {
        return;
    }
    goto loop_1;
}
