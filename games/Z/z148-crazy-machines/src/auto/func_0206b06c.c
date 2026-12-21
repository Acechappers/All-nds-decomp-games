#include "m2c.h"

M2C_UNK func_020c76a8(s32, s32);                    /* extern */
M2C_UNK func_020c77f0(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020c9d2c(M2C_UNK);                         /* extern */

void func_0206b06c(void *arg0, M2C_UNK arg1) {
    if (func_020c9d2c(arg1) != 1) {
        return;
    }
    func_020c76a8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC));
    func_020c77f0(M2C_FIELD(arg0, s32 *, 0x10), 0x1F, 0);
}
