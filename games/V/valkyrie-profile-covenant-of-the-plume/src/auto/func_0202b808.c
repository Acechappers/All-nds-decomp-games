#include "m2c.h"

M2C_UNK func_020077c4();                    /* extern */
M2C_UNK func_02008570();   /* extern */
s32 func_020085a4();                /* extern */

void func_0202b808(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_020085a4(arg2, arg3)) {
        func_02008570(arg2, arg3, 0);
    }
    func_020077c4(arg0, arg0 + arg1);
}
