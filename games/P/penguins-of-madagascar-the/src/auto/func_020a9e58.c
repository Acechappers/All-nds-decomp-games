#include "m2c.h"

M2C_UNK func_020a9558();                            /* extern */
M2C_UNK func_020ab5b0(s32, M2C_UNK);                /* extern */

void func_020a9e58(void *arg0, M2C_UNK arg1) {
    func_020a9558();
    func_020ab5b0(M2C_FIELD(arg0, s32 *, 0xF4), arg1);
}
