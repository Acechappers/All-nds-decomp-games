#include "m2c.h"

s32 func_0200c5a0(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0200cc24();                            /* extern */
extern M2C_UNK data_020e5cb4;
extern M2C_UNK func_0200cc14;

s32 func_0200c61c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0200c5a0(arg0, arg1, &func_0200cc14, 0);
    M2C_FIELD(&data_020e5cb4, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0200cc24();
    }
    return M2C_FIELD(&data_020e5cb4, s32 *, 0x24);
}
