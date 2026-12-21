#include "m2c.h"

M2C_UNK func_02055c28(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK data_020dbb1c;
extern M2C_UNK data_020e04a0;

s32 func_02055be8(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(&data_020e04a0, s32 *, 0x1C) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02055c28(var_r0, &data_020dbb1c);
    return 1;
}
