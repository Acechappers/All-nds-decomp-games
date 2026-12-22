/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020f1c28(s32 arg0, u32 *arg1) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = *arg1;
    if (temp_r0 >= 0x19U) {
        return 2;
    }
    if (temp_r0 >= 0xFU) {
        return 1;
    }
    if (temp_r0 < 5U) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
