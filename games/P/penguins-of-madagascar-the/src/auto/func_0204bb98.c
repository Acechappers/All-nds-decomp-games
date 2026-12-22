#include "m2c.h"

M2C_UNK func_0204ba9c(void *, M2C_UNK);             /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */
s32 func_02130824(s32, M2C_UNK, s32, M2C_UNK);      /* extern */

s32 func_0204bb98(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        do {
            temp_r6 = func_0212f59c();
            func_0204ba9c(arg0, 1);
            func_0212f5b0(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
    }
    return func_02130824(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
}
