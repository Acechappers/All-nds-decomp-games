/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ca2a8;
extern M2C_UNK data_020cb2e8;
extern M2C_UNK data_020cb2f0;
extern M2C_UNK data_020cb324;
extern M2C_UNK data_020cb340;

void func_0202569c(s32 arg0) {
    s32 temp_r1;
    s32 var_lr;

    var_lr = 0;
loop_1:
    temp_r1 = var_lr * 0x5C;
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_020cb2e8 + temp_r1))) {
        if ((s32) * ((M2C_UNK *) ((s8 *) &data_020cb340 + temp_r1)) < 2) {
            *((M2C_UNK *) ((s8 *) &data_020cb324 + temp_r1)) = 0;
        } else {
            *((M2C_UNK *) ((s8 *) &data_020cb324 + temp_r1)) = (*((M2C_UNK *) ((s8 *) &data_020cb2f0 + temp_r1)) - 1) * 0x3E8;
        }
    } else {
        var_lr += 1;
        if (var_lr < 0x32) {
            goto loop_1;
        }
    }
    M2C_FIELD(&data_020ca2a8, s32 *, 0x1C) = 0;
}
