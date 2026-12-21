/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020e130c;
extern M2C_UNK data_020e1dec;

void func_02038018(void) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020e1dec + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0xD);
    M2C_FIELD(&data_020e130c, s8 *, 0xB14) = 0;
}
