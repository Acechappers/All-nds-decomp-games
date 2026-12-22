#include "m2c.h"

s32 func_0201d264(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0201d7e8();                            /* extern */
extern M2C_UNK data_021aadf8;
extern M2C_UNK func_0201d7d8;

s32 func_0201d2d4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0201d264(arg0, &func_0201d7d8, 0);
    M2C_FIELD(&data_021aadf8, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0201d7e8();
    }
    return M2C_FIELD(&data_021aadf8, s32 *, 0x24);
}
