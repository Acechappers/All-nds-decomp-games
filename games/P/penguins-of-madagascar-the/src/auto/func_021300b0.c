#include "m2c.h"

s32 func_02130040(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_021305c4();                            /* extern */
extern M2C_UNK data_02193a58;
extern M2C_UNK func_021305b4;

s32 func_021300b0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02130040(arg0, &func_021305b4, 0);
    M2C_FIELD(&data_02193a58, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_021305c4();
    }
    return M2C_FIELD(&data_02193a58, s32 *, 0x24);
}
