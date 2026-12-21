#include "m2c.h"

M2C_UNK func_020365c0(s32, s32, M2C_UNK);           /* extern */
s32 func_02038570(s32);                             /* extern */

void func_02036594(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_020365c0(arg0, func_02038570(arg0 + 0x784), arg2);
}
