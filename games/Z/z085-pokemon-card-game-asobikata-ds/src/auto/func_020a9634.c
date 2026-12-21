#include "m2c.h"

M2C_UNK func_020a9584(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020bde7c(s32, s32);                    /* extern */
M2C_UNK func_020bea24(s32);                         /* extern */

void func_020a9634(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020a9584(arg0, arg2, arg3);
    func_020bde7c(arg0, arg0 + arg1);
    func_020bea24(arg0);
}
