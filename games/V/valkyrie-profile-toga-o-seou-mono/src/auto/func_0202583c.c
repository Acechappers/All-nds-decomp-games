#include "m2c.h"

M2C_UNK func_020252ac();      /* extern */
M2C_UNK func_02025320();           /* extern */
M2C_UNK func_020253e4();                /* extern */

void func_0202583c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((arg3 != 0) && (arg1 != 0)) {
        func_020252ac(arg0, arg3, arg1, arg5);
    }
    if (arg2 != 0) {
        func_02025320(arg0, arg2, arg4);
    }
    if (arg1 == 0) {
        return;
    }
    func_020253e4(arg0, arg1);
}
