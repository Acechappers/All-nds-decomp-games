/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0202647c(s32 *arg0, void *arg1) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg1, s32 *, 0x84);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    *arg0 = var_r1;
}
