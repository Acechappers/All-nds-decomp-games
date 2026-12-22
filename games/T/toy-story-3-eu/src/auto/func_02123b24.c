/* compiler: dsi/1.1  */
#include "m2c.h"

extern M2C_UNK data_021b4af0;

s32 func_02123b24(s32 arg0) {
    u32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_021b4af0 + (var_r3 * 4))), s32 *, 0xC)) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 0xCU) {
        return 0;
    }
    goto loop_1;
}
