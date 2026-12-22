/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020715a0(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x88);
    var_r0  = 0;
    if (temp_r1 != NULL) {
        var_r0 = M2C_FIELD(temp_r1, s32 *, 0x2E4);
    }
    return var_r0;
}
