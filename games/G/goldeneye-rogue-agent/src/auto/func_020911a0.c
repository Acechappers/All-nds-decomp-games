/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_020dee0c;
extern M2C_UNK data_020dee4c;

void func_020911a0(void) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020dee4c + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0xE);
    data_020dee0c = 0;
}
