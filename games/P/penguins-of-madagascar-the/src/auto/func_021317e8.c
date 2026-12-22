#include "m2c.h"

M2C_UNK func_0212e234(s32, M2C_UNK);                /* extern */
M2C_UNK func_02130b58();                            /* extern */
M2C_UNK func_02130b6c();                            /* extern */

void func_021317e8(s32 arg0, s32 arg1, s32 arg2) {
    func_02130b58();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0212e234(arg0 + 0x3C + (arg1 * 4), 4);
    func_02130b6c();
}
