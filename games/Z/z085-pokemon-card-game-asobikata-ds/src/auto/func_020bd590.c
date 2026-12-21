#include "m2c.h"

s32 func_020bd520(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_020bda80();                            /* extern */
extern M2C_UNK data_020f25e0;
extern M2C_UNK func_020bda70;

s32 func_020bd590(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020bd520(arg0, &func_020bda70, 0);
    M2C_FIELD(&data_020f25e0, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_020bda80();
    }
    return M2C_FIELD(&data_020f25e0, s32 *, 0x24);
}
