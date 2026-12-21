/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020f4100;

void func_020be6b8(void) {
    s32 temp_r2;
    s32 var_ip;
    void *temp_r2_2;

    var_ip = 0;
    do {
        temp_r2                                          = var_ip * 0xC;
        *((M2C_UNK *) ((s8 *) &data_020f4100 + temp_r2)) = 0;
        temp_r2_2                                        = (M2C_UNK *) ((s8 *) &data_020f4100 + temp_r2);
        M2C_FIELD(temp_r2_2, s32 *, 4)                   = 0;
        var_ip += 1;
        M2C_FIELD(temp_r2_2, s8 *, 8) = 0;
    } while (var_ip < 8);
}
