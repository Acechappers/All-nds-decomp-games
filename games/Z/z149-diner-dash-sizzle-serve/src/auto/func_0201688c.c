#include "m2c.h"

extern M2C_UNK data_020b7ba4;

void func_0201688c(s32 arg0, s8 arg1) {
    s32 var_r2;

    if (arg0 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    ((s8 *) &data_020b7ba4)[var_r2] = arg1;
}
