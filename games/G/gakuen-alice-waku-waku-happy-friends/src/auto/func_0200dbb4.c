/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200d588();                            /* extern */
s32 func_0200dbf8(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_02152dd8;
extern M2C_UNK func_0200d5a0;

s32 func_0200dbb4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0200dbf8(arg0, arg1, &func_0200d5a0, 0);
    M2C_FIELD(&data_02152dd8, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_0200d588();
    }
    return M2C_FIELD(&data_02152dd8, s32 *, 0x20);
}
