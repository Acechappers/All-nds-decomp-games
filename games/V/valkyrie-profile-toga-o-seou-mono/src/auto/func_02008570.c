#include "m2c.h"

M2C_UNK func_02005a60();                /* extern */
M2C_UNK func_020078b0();                            /* extern */
M2C_UNK func_020078c4();                            /* extern */

void func_02008570(s32 arg0, s32 arg1, s32 arg2) {
    func_020078b0();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02005a60(arg0 + 0x3C + (arg1 * 4), 4);
    func_020078c4();
}
