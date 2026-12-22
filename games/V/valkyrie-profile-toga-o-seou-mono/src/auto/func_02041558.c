/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern M2C_UNK data_020b6738;

void func_02041558(void) {
    M2C_UNK (**temp_r0)();
    M2C_UNK (*temp_r0_2)();
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = *((M2C_UNK *) ((s8 *) &data_020b6738 + (var_r5 * 0x10)));
        if ((temp_r0 != NULL) && (temp_r0_2 = *temp_r0, (temp_r0_2 != NULL))) {
            temp_r0_2();
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);
}
