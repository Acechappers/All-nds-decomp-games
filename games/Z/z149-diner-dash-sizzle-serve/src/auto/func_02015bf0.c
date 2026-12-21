#include "m2c.h"

s32 func_020498f4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

s32 func_02015bf0(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020498f4(0xC, 0, 0);
}
