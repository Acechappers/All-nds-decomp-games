/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020fb8a0(void *, s32, M2C_UNK);            /* extern */

void func_020fbaa8(void *arg0) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if (func_020fb8a0(arg0, M2C_FIELD(arg0, s32 *, 0x1B0), 0x1E) == 0) {
        return;
    }
    var_r2 = 1;
    do {
        temp_r1 = arg0 + (var_r2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x174);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x170) = temp_r0;
    } while (var_r2 < 8);
}
