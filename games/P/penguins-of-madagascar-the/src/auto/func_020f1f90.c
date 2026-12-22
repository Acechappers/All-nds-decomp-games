#include "m2c.h"

u32 func_020f1f90(s32 arg0) {
    u32 var_ip;
    u32 var_lr;
    u8 temp_r1;
    u8 temp_r3;

    var_ip = 0;
    var_lr = 0;
    do {
        temp_r3 = *(s8 *) (arg0 + (var_lr >> 3));
        temp_r1 = 1 << (var_lr & 7);
        var_lr += 1;
        if (temp_r3 & temp_r1) {
            var_ip += 1;
        }
    } while (var_lr < 0x1EU);
    return var_ip;
}