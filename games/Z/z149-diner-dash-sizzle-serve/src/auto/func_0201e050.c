/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

extern M2C_UNK data_020bcabc;

s32 func_0201e050(void *arg0) {
    s32 var_r3;

    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
    }
    return M2C_FIELD(((*M2C_FIELD(arg0, u8 **, 8) * 0x24) + ((var_r3 * 0x1200) + (s32) &data_020bcabc)), s32 *, 0x14);
}
