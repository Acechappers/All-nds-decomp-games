#include "m2c.h"

M2C_UNK func_020d5db8(s32);                         /* extern */
M2C_UNK func_020d64a0(s32);                         /* extern */
M2C_UNK func_020d7dc8();                            /* extern */

void func_020d7d38(void *arg0) {
    func_020d7dc8();
    func_020d64a0(M2C_FIELD(arg0, s32 *, 0x14));
    func_020d5db8(M2C_FIELD(arg0, s32 *, 0xC));
}
