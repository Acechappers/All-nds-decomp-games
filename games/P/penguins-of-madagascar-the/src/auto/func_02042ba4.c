#include "m2c.h"

M2C_UNK func_01ff9ba8(M2C_UNK, s32, s32);           /* extern */
s32 func_02042ad0();                                /* extern */

void func_02042ba4(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (func_02042ad0() == 0) {
        return;
    }
    func_01ff9ba8(arg1, 0x04000400, arg2 * 4);
}
