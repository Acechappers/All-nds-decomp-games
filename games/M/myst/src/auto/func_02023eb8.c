/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020cb2e8;
extern M2C_UNK data_020cb2f0;
extern M2C_UNK data_020cb324;
extern M2C_UNK data_020cb340;

void func_02023eb8(s32 arg0, s32 arg1) {
    s32 temp_lr;
    s32 temp_r3;
    s32 var_r4;

    var_r4 = 0;
loop_1:
    temp_lr = var_r4 * 0x5C;
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_020cb2e8 + temp_lr))) {
        *((M2C_UNK *) ((s8 *) &data_020cb340 + temp_lr)) = arg1;
    } else {
        var_r4 += 1;
        if (var_r4 < 0x32) {
            goto loop_1;
        }
    }
    if (arg1 < 2) {
        *((M2C_UNK *) ((s8 *) &data_020cb324 + (var_r4 * 0x5C))) = 0;
        return;
    }
    temp_r3                                          = var_r4 * 0x5C;
    *((M2C_UNK *) ((s8 *) &data_020cb324 + temp_r3)) = (*((M2C_UNK *) ((s8 *) &data_020cb2f0 + temp_r3)) - 1) * 0x3E8;
}
