#include "m2c.h"

M2C_UNK func_0205b22c(s8, M2C_UNK);                 /* extern */
M2C_UNK func_020a2d18(void *, M2C_UNK);             /* extern */

void func_020a2ce0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = -8;
    func_020a2d18(arg0, 0x100);
    func_0205b22c((s8) M2C_FIELD(arg0, s32 *, 0x1F4), 0x17);
}
