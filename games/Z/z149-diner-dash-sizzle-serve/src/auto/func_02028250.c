#include "m2c.h"

void *func_0202816c();                              /* extern */
M2C_UNK func_020337ac(s32, u8, M2C_UNK);            /* extern */

void func_02028250(M2C_UNK arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_0202816c();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0);
    if (temp_r0_2 == 0x16) {
        return;
    }
    func_020337ac(temp_r0_2, M2C_FIELD(temp_r0, u8 *, 0x24), arg0);
    M2C_FIELD(temp_r0, s32 *, 0)   = 0x16;
    M2C_FIELD(temp_r0, u8 *, 0x24) = 0xFFU;
}
