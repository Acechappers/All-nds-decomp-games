#include "m2c.h"

s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
s32 func_02008d60(s32, M2C_UNK, s32, M2C_UNK);      /* extern */
M2C_UNK func_020224ec(void *, M2C_UNK);             /* extern */

s32 func_02022430(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_02007e20();
            func_020224ec(arg0, 1);
            func_02007e34(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_02008d60(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}
