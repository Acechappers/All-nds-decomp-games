#include "m2c.h"

extern M2C_UNK data_021aac38;

s32 func_0201af94(void) {
    s32 var_r2;

    if (M2C_FIELD(&data_021aac38, s32 *, 0x1C) == 0) {
        var_r2 = 1;
        if ((*(u8 *) 0x04004000 & 3) != 1) {
            var_r2 = 0;
        }
        M2C_FIELD(&data_021aac38, s32 *, 4)    = var_r2;
        M2C_FIELD(&data_021aac38, s32 *, 0x1C) = 1;
    }
    return M2C_FIELD(&data_021aac38, s32 *, 4);
}
