#include "m2c.h"

s32 func_0208a6d0(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0208ad9c();                            /* extern */
extern M2C_UNK data_02180220;
extern M2C_UNK func_0208ad8c;

s32 func_0208a794(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0208a6d0(arg0, arg1, &func_0208ad8c, 0);
    M2C_FIELD(&data_02180220, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0208ad9c();
    }
    return M2C_FIELD(&data_02180220, s32 *, 0x24);
}
