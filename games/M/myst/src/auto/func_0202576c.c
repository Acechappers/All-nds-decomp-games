/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020cb2e8;
extern M2C_UNK data_020cb324;

void func_0202576c(s32 arg0, s32 arg1) {
    s32 var_lr;

    var_lr = 0;
loop_1:
    if (arg0 != *((M2C_UNK *) ((s8 *) &data_020cb2e8 + (var_lr * 0x5C)))) {
        var_lr += 1;
        if (var_lr < 0x32) {
            goto loop_1;
        }
    }
    *((M2C_UNK *) ((s8 *) &data_020cb324 + (var_lr * 0x5C))) = arg1 * 0x3E8;
}
