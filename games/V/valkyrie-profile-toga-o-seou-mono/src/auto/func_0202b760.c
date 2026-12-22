#include "m2c.h"

M2C_UNK func_02007784();                    /* extern */
M2C_UNK func_0202b708();       /* extern */

void func_0202b760(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0202b708(arg0, arg2, arg3);
    func_02007784(arg0, arg0 + arg1);
}
