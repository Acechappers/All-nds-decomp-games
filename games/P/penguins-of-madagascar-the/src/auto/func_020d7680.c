/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02140bac;
extern M2C_UNK data_02140bb4;

void func_020d7680(M2C_UNK **arg0, s32 arg1) {
    M2C_UNK *var_r1;

    if (arg1 == 1) {
        var_r1 = &data_02140bb4;
    } else {
        var_r1 = &data_02140bac;
    }
    *arg0 = var_r1;
}
