#include "m2c.h"

M2C_UNK func_02068be8();                            /* extern */
M2C_UNK func_0206a338(s32);                         /* extern */
M2C_UNK func_0206a37c(s32);                         /* extern */

void func_02068760(void *arg0) {
    func_02068be8();
    func_0206a37c(M2C_FIELD(arg0, s32 *, 0x14));
    func_0206a338(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
}
