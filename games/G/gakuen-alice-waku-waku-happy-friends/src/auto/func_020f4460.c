#include "m2c.h"

M2C_UNK func_020f0f48(s32);                         /* extern */
M2C_UNK func_020f1a8c(s32);                         /* extern */
M2C_UNK func_020f44d8();                            /* extern */

void func_020f4460(void *arg0) {
    func_020f44d8();
    func_020f1a8c(M2C_FIELD(arg0, s32 *, 0xC));
    func_020f0f48(M2C_FIELD(arg0, s32 *, 4));
}
