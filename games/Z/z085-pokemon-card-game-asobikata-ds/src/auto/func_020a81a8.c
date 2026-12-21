#include "m2c.h"

M2C_UNK func_020a80ac(void *, M2C_UNK);             /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
s32 func_020bdc9c(s32, M2C_UNK, s32, M2C_UNK);      /* extern */

s32 func_020a81a8(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        do {
            temp_r6 = func_020bcd3c();
            func_020a80ac(arg0, 1);
            func_020bcd50(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
    }
    return func_020bdc9c(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
}
