/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205b324(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_020efe34(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if (func_0205b324(2, 1, 8) == 0) {
        return;
    }
    var_r2 = 1;
    do {
        temp_r1 = arg0 + (var_r2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x10C);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x108) = temp_r0;
    } while (var_r2 < 8);
}
