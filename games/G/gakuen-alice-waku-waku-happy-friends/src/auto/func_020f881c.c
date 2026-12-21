#include "m2c.h"

M2C_UNK func_020f81fc(s32);                         /* extern */
M2C_UNK func_020f8b78(s32);                         /* extern */

void func_020f881c(void *arg0) {
    func_020f8b78(M2C_FIELD(arg0, s32 *, 0xC));
    func_020f81fc(M2C_FIELD(arg0, s32 *, 4));
}
