/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020ec164(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x20);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    return var_r0;
}
