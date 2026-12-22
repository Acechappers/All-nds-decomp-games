/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020e7978(void **arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(*arg0, s32 *, 8);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
