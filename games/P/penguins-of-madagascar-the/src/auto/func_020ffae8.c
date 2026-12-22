#include "m2c.h"

M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_020ff9fc(void *, s32, M2C_UNK);        /* extern */

void func_020ffae8(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_020ff9fc(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_0200a858(arg0 - arg2);
}
