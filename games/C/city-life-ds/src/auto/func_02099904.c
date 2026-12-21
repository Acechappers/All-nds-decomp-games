#include "m2c.h"

extern M2C_UNK data_020e39b8;

u32 func_02099904(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r3;
    u32 var_r0;

    var_r3 = (arg2 * 0x24) + (s32) &data_020e39b8;
    var_r0 = 0;
loop_1:
    if ((arg1 >= (u32) M2C_FIELD(var_r3, u32 *, 0)) && (arg1 < (u32) M2C_FIELD(var_r3, u32 *, 4))) {
        return var_r0;
    }
    var_r0 += 1;
    var_r3 += 0xC;
    if (var_r0 >= 3U) {
        return -1U;
    }
    goto loop_1;
}
