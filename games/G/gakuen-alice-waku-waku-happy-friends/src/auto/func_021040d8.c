/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_021040d8(s32 arg0, s32 arg1) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 4);
        var_r3 += 1;
        M2C_FIELD(temp_r2, s32 *, 0x18) = arg1;
    } while (var_r3 < 5);
}
