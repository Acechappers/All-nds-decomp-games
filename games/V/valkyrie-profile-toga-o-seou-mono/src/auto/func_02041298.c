/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern M2C_UNK data_020b6938;

void *func_02041298(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020b6938 + (var_r2 * 8))), s32 *, 4) != 0) {
        var_r2 += 1;
        if (var_r2 < 0xA) {
            goto loop_1;
        }
    }
    if (var_r2 == 0xA) {
        return NULL;
    }
    return (M2C_UNK *) ((s8 *) &data_020b6938 + (var_r2 * 8));
}
