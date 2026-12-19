/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern s32 data_021c8c5c;

void func_020c58e4(s32 arg0, s32 arg1) {
    s32 temp_ip;
    s32 var_r1;

    temp_ip = data_021c8c5c + 0x75AC;
    var_r1  = arg1 + M2C_FIELD((temp_ip + (arg0 * 2)), u16 *, 0x21C);
    if (var_r1 > 0xFFFF) {
        var_r1 = 0xFFFF;
    }
    M2C_FIELD((temp_ip + (arg0 * 2)), s16 *, 0x21C) = (s16) var_r1;
}
