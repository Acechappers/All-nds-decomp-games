#include "m2c.h"

void *func_0202816c();                              /* extern */
M2C_UNK func_02028a1c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202fb74(u8, M2C_UNK);                 /* extern */
s32 func_02033044();                                /* extern */

void func_02029734(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;
    u8 temp_r0;
    void *temp_r4;

    temp_r5 = func_02033044();
    temp_r4 = func_0202816c();
    func_02028a1c(temp_r5, arg1);
    temp_r0 = M2C_FIELD(temp_r4, u8 *, 0x25);
    if (temp_r0 == 0xFF) {
        return;
    }
    func_0202fb74(temp_r0, arg1);
}
