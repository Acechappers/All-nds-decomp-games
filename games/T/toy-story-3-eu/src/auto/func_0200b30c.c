#include "m2c.h"

M2C_UNK func_0200b220(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020238b8(s32);                         /* extern */

void func_0200b30c(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_0200b220(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_020238b8(arg0 - arg2);
}
