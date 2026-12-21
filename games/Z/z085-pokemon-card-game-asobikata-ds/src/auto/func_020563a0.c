#include "m2c.h"

M2C_UNK func_02055c28(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK data_020dbb3c;
extern M2C_UNK data_020e06b4;

s32 func_020563a0(u32 arg0) {
    M2C_UNK var_r0;

    var_r0 = 1;
    if (arg0 > 9U) {
        var_r0 = 0;
    }
    func_02055c28(var_r0, &data_020dbb3c);
    return (arg0 * 0x1E) + (s32) &data_020e06b4;
}
