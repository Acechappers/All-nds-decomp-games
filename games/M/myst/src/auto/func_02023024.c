/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020cb2e8;
extern M2C_UNK data_020cb310;
extern M2C_UNK data_020cb314;

void func_02023024(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_ip;
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (arg0 != *((M2C_UNK *) ((s8 *) &data_020cb2e8 + (var_r4 * 0x5C)))) {
        var_r4 += 1;
        if (var_r4 < 0x32) {
            goto loop_1;
        }
    }
    temp_ip = var_r4 * 0x5C;
    *arg1   = *((M2C_UNK *) ((s8 *) &data_020cb310 + temp_ip));
    *arg2   = *((M2C_UNK *) ((s8 *) &data_020cb314 + temp_ip));
}
