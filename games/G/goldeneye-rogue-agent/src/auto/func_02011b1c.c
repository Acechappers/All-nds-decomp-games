/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020114d4();                            /* extern */
s32 func_02011b60(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_020c1100;
extern M2C_UNK func_020114ec;

s32 func_02011b1c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02011b60(arg0, &func_020114ec, 0);
    M2C_FIELD(&data_020c1100, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_020114d4();
    }
    return M2C_FIELD(&data_020c1100, s32 *, 0x20);
}
