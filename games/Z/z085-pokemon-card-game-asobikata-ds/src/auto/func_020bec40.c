#include "m2c.h"

M2C_UNK func_020bb888(s32, M2C_UNK);                /* extern */
M2C_UNK func_020bdfb0();                            /* extern */
M2C_UNK func_020bdfc4();                            /* extern */

void func_020bec40(s32 arg0, s32 arg1, s32 arg2) {
    func_020bdfb0();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020bb888(arg0 + 0x3C + (arg1 * 4), 4);
    func_020bdfc4();
}
