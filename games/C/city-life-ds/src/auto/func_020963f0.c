/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

extern M2C_UNK data_02144114;

void func_020963f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    var_r1 = 0;
    if ((arg1 == 3) && (arg2 == 0)) {
        var_r1 = 1;
    }
    M2C_FIELD(&data_02144114, s32 *, 0x484) = var_r1;
}
