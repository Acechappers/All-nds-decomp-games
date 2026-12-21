#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_0207721c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f8764(s32);                         /* extern */

void func_020f86b0(void *arg0) {
    func_0207721c(func_02077154(), 0);
    func_020f8764(M2C_FIELD(arg0, s32 *, 0x2C));
}
