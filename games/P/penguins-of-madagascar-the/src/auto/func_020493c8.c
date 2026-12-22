#include "m2c.h"

M2C_UNK func_02049318(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02130a24(s32, s32);                    /* extern */
M2C_UNK func_021315cc(s32);                         /* extern */

void func_020493c8(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02049318(arg0, arg2, arg3);
    func_02130a24(arg0, arg0 + arg1);
    func_021315cc(arg0);
}
