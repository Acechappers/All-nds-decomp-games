#include "m2c.h"

s32 func_020886c8(s32 arg0, s32 arg1) {
    s32 *var_r3;
    s32 var_r0;

    var_r3 = arg0 + 8;
    var_r0 = 0;
loop_1:
    if (arg1 == ((u32) (*var_r3 << 0x16) >> 0x16)) {
        return var_r0;
    }
    var_r0 += 1;
    var_r3 = (s32 *) ((s8 *) var_r3 + 0x10);
    if (var_r0 >= 0xA) {
        return -1;
    }
    goto loop_1;
}
