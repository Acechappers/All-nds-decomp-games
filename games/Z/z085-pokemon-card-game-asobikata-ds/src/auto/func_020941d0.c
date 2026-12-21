/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

void *func_02071eec();                              /* extern */

s32 func_020941d0(void) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(func_02071eec(), s32 *, 8);
    var_r0  = 0;
    if ((temp_r1 != 6) && (temp_r1 != 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
