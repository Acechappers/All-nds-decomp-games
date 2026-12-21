#include "m2c.h"

M2C_UNK func_02008cf0(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
s32 func_0200915c();                                /* extern */
M2C_UNK func_0200919c(s32);                         /* extern */
M2C_UNK func_0200922c(M2C_UNK);                     /* extern */

void func_020224a0(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_02008cf0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_0200915c();
    func_0200922c(1);
    func_0200919c(temp_r4);
}
