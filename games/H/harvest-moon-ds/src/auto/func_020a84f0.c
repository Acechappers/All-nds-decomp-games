/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_02191084;
extern M2C_UNK data_02191088;

s32 func_020a84f0(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_02191084 + (var_r3 * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_02191088 + (var_r3 * 8)));
    }
    var_r3 += 1;
    if (var_r3 >= 0x8CU) {
        return -1;
    }
    goto loop_1;
}
