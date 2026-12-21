/* compiler: 2.0/sp1p5 -O4,s */
#include "engine.h"
#include "m2c.h"

void func_0202a2e0(M2C_UNK);

void func_02033380(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if ((s32) * (M2C_UNK *) arg0 <= 0) {
        return;
    }
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 0x10)), s32 *, 0x10);
        if (temp_r0 != 0) {
            func_0202a2e0(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < (s32) * (M2C_UNK *) arg0);
}
