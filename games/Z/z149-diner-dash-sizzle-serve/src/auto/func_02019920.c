#include "m2c.h"

M2C_UNK func_0201948c(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020c8058;

s32 func_02019920(s32 arg0, s32 *arg1) {
    M2C_UNK var_r1;

    *((M2C_UNK *) ((s8 *) &data_020c8058 + (arg0 * 4))) = arg1;
    if ((arg1 != NULL) && (*arg1 != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0201948c(arg0, var_r1);
    return 0;
}
