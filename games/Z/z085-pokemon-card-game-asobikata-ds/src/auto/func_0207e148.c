/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

s32 func_0207e148(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r0;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    var_r4  = arg1;
    var_r0  = 0;
    if ((var_r4 >= (s32) (0 - temp_r2)) && (var_r4 < temp_r2)) {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        func_0207194c();
    }
    if (var_r4 < 0) {
        var_r4 += M2C_FIELD(arg0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + (var_r4 * 2);
}
