/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02081c78(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    var_r0  = 0;
    if (temp_r1 < 0) {
        return 0;
    }
    if (temp_r1 < 4) {
        var_r0 = 1;
    }
    return var_r0;
}
