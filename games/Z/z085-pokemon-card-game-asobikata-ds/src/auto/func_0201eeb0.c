#include "m2c.h"

s32 func_0201ba4c();                                /* extern */
s32 func_020bbda8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

s32 func_0201eeb0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0201ba4c();
    M2C_FIELD(M2C_FIELD(((temp_r4 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10)), void **, 0x14), s32 *, 0x74) =
        func_020bbda8(0, -1, 8);
    return temp_r4;
}
