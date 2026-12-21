/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_02082cfc(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_020dea0c;
extern M2C_UNK data_020dea1c;

s32 func_02092848(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_r1;

    if (arg2 < 0) {
        var_r1 = &data_020dea0c;
        goto block_4;
    }
    if (arg2 == 0) {
        var_r1 = &data_020dea1c;
    block_4:
        func_02082cfc(arg1, var_r1, -1);
    }
    return arg1;
}
