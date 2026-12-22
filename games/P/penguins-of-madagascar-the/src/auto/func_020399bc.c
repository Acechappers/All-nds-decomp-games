/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020399bc(void *arg0, void *arg1) {
    s32 *var_r1;

    if (M2C_FIELD(arg1, s32 *, 8) == 1) {
        var_r1 = arg1 + 4;
    } else {
        var_r1 = M2C_FIELD(arg1, s32 **, 4);
    }
    M2C_FIELD(arg0, s32 **, 0) = var_r1;
    M2C_FIELD(arg0, s32 *, 4)  = (s32) *var_r1;
}
