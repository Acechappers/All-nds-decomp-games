/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

void func_0204978c(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r1;
}
