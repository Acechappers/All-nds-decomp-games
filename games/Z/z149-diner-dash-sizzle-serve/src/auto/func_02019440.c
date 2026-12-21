#include "m2c.h"

M2C_UNK func_02019384(u16);                         /* extern */
extern M2C_UNK data_020bf1c0;

s32 func_02019440(void) {
    u16 var_r4;

    var_r4 = 0;
    do {
        func_02019384(var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
    M2C_FIELD(&data_020bf1c0, s16 *, 0x60)        = 0;
    return M2C_FIELD(&data_020bf1c0, s16 *, 0x62) = 0;
}
