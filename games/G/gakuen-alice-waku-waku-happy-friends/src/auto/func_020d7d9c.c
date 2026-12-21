#include "m2c.h"

M2C_UNK func_020d5df4(s32);                         /* extern */
M2C_UNK func_020d64c8(s32);                         /* extern */

void func_020d7d9c(void *arg0) {
    func_020d5df4(M2C_FIELD(arg0, s32 *, 0xC));
    func_020d64c8(M2C_FIELD(arg0, s32 *, 0x14));
}
