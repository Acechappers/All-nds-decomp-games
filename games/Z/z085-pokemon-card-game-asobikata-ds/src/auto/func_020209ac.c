#include "m2c.h"

M2C_UNK func_02016358(s32);                         /* extern */
M2C_UNK func_0202381c(s32);                         /* extern */

void func_020209ac(void *arg0) {
    func_0202381c(M2C_FIELD(arg0, s32 *, 0x28));
    func_02016358(M2C_FIELD(arg0, s32 *, 8));
}
