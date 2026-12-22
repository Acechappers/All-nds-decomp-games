#include "m2c.h"

M2C_UNK func_020d1094(void *, void *, M2C_UNK, M2C_UNK); /* extern */

void func_020d0c7c(void *arg0, void *arg1) {
    u16 temp_r4;
    u8 temp_r2;

    if (arg1 == NULL) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x160);
    if (!(temp_r2 & 1)) {
        return;
    }
    if (!(temp_r2 & 4) && (M2C_FIELD(arg1, u8 *, 0x98) & 1)) {
        return;
    }
    temp_r4                       = M2C_FIELD(arg0, u16 *, 0x170);
    M2C_FIELD(arg0, u16 *, 0x170) = (u16) (temp_r4 + 1);
    M2C_FIELD(arg1, u16 *, 0x96)  = temp_r4;
    func_020d1094(arg0, arg1, 0, -1);
}
