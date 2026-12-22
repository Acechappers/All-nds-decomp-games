#include "m2c.h"

M2C_UNK func_02049318(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02130a04(s32, s32);                    /* extern */
M2C_UNK func_02131534(s32);                         /* extern */

void func_02049398(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02049318(arg0, arg2, arg3);
    func_02130a04(arg0, arg0 + arg1);
    func_02131534(arg0);
}
