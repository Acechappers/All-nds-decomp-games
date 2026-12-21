/* compiler: 2.0/sp1p5 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_020e63c0;

void func_02046470(void) {
    M2C_UNK *var_r1;
    s32 var_r2;

    var_r1 = &data_020e63c0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r1, s32 *, 0) = 0;
        M2C_FIELD(var_r1, s32 *, 4) = 0;
        var_r2 += 1;
        M2C_FIELD(var_r1, s8 *, 8) = 0;
        var_r1                     = (M2C_UNK *) ((s8 *) var_r1 + 0xC);
    } while (var_r2 < 8);
}
