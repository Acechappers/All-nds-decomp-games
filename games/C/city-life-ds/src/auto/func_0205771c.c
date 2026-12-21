#include "m2c.h"

extern M2C_UNK data_0217e71c;

s32 func_0205771c(s32 arg0) {
    s32 var_r2;

    var_r2 = -1;
    if (((u32) (*((M2C_UNK *) ((s8 *) &data_0217e71c + (arg0 * 8))) << 0x17) >> 0x1F) != 0) {
        var_r2 = 0;
    }
    return var_r2;
}
