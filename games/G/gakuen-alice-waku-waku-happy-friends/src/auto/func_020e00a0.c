#include "m2c.h"

M2C_UNK func_020de280(s32);                         /* extern */
M2C_UNK func_020dea94(s32);                         /* extern */
M2C_UNK func_020e0110();                            /* extern */

void func_020e00a0(void *arg0) {
    func_020e0110();
    func_020dea94(M2C_FIELD(arg0, s32 *, 0x14));
    func_020de280(M2C_FIELD(arg0, s32 *, 0xC));
}
