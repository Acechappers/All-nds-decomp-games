#include "m2c.h"

M2C_UNK func_020c94ac(M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_020c965c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020c94ac(arg0, arg1 - arg3, arg2, arg1 + arg3, arg2, arg4);
    func_020c94ac(arg0, arg1, arg2 - arg3, arg1, arg2 + arg3, arg4);
}
