#include "m2c.h"

M2C_UNK func_020a9640();                            /* extern */
M2C_UNK func_020ab4ec(s32, M2C_UNK);                /* extern */

void func_020a9ec4(void *arg0, M2C_UNK arg1) {
    func_020a9640();
    func_020ab4ec(M2C_FIELD(arg0, s32 *, 0xF4), arg1);
}
