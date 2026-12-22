/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern s32 data_020b8aac;
extern M2C_UNK data_020b8ab0;

s32 func_0204ee7c(void) {
    s32 temp_r1;
    s32 var_r3;
    s32 var_r3_2;

    temp_r1       = data_020b8aac + 1;
    data_020b8aac = temp_r1;
    if (temp_r1 > 0x37) {
        var_r3 = 1;
        do {
            *((M2C_UNK *) ((s8 *) &data_020b8ab0 + (var_r3 * 4))) =
                *((M2C_UNK *) ((s8 *) &data_020b8ab0 + (var_r3 * 4))) -
                M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020b8ab0 + (var_r3 * 4))), s32 *, 0x7C);
            var_r3 += 1;
        } while (var_r3 <= 0x18);
        var_r3_2 = 0x19;
        do {
            *((M2C_UNK *) ((s8 *) &data_020b8ab0 + (var_r3_2 * 4))) =
                *((M2C_UNK *) ((s8 *) &data_020b8ab0 + (var_r3_2 * 4))) -
                M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020b8ab0 + (var_r3_2 * 4))), s32 *, -0x60);
            var_r3_2 += 1;
        } while (var_r3_2 <= 0x37);
        data_020b8aac = 1;
    }
    return *((M2C_UNK *) ((s8 *) &data_020b8ab0 + (data_020b8aac * 4)));
}
