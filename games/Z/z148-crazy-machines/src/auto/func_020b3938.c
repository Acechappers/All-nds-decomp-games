#include "m2c.h"

M2C_UNK func_020b37f0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020c5f7c(s32, s16);                    /* extern */

void func_020b3938(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u16 *, 8) <= 2U) {
        return;
    }
    func_020c5f7c(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s16 *, 0x1C));
    func_020b37f0(arg0, 3);
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
