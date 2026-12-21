#include "m2c.h"

M2C_UNK func_020b5e34(M2C_UNK);                     /* extern */

void func_020b52ec(void *arg0, s32 *arg1) {
    func_020b5e34(0x11);
    M2C_FIELD(arg0, s32 *, 0x944)                           = 4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x750), s32 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x750), s16 *, 0x14) = 4;
    *arg1                                                   = 8;
}
