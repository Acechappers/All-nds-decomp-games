/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0204c1e4();           /* extern */
extern M2C_UNK data_020bd724;

void func_0206744c(void) {
    s32 var_r7;

    var_r7 = 0;
    do {
        func_0204c1e4(*((M2C_UNK *) ((s8 *) &data_020bd724 + (var_r7 * 4))), 0, 0x10);
        var_r7 += 1;
    } while (var_r7 < 2);
}
