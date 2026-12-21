#include "m2c.h"

M2C_UNK func_02026d48(s32, M2C_UNK);                /* extern */
s32 func_02033044(u8);                              /* extern */

void func_0202ba40(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        return;
    }
    func_02026d48(func_02033044(M2C_FIELD(arg1, u8 *, 0x1D)), 1);
}
