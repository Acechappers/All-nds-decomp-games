/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c8d54;

s32 func_0201d508(void) {
    s32 temp_r0;
    u32 var_r2;

    var_r2 = 0;
loop_1:
    temp_r0 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020c8d54 + (var_r2 * 4))), s32 *, 0x30);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    var_r2 += 1;
    if (var_r2 >= 0xCU) {
        return 0;
    }
    goto loop_1;
}
