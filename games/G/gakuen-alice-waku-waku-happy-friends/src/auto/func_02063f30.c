#include "m2c.h"

extern M2C_UNK data_0215e268;

u16 func_02063f30(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 8U) {
        var_r0 = 7;
    }
    return *((u16 *) ((s8 *) &data_0215e268 + (var_r0 * 2)));
}
