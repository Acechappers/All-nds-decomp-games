/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_02081958(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r7;
    s32 var_r8;

    var_r7 = M2C_FIELD(arg0, s32 *, 0x2C) - 1;
    if (var_r7 < 0) {
        return;
    }
    do {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C);
        var_r8  = var_r7;
        var_r2  = 0;
        if ((var_r7 >= (s32) (0 - temp_r1)) && (var_r7 < temp_r1)) {
            var_r2 = 1;
        }
        if (var_r2 == 0) {
            func_0207194c();
        }
        if (var_r7 < 0) {
            var_r8 += M2C_FIELD(arg0, s32 *, 0x2C);
        }
        var_r7 -= 1;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x30) + (var_r8 * 8)), s8 *, 4) = 0;
    } while (var_r7 >= 0);
}
