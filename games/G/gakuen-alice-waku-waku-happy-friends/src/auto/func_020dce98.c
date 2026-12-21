#include "m2c.h"

void func_020dce98(void *arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != -1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x120) = var_r1;
}
