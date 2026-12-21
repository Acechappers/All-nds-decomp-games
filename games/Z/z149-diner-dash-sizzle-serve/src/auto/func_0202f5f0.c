#include "m2c.h"

M2C_UNK func_02029b88();                            /* extern */
M2C_UNK func_0202bbb4();                         /* extern */
s32 func_0202caac();                                /* extern */
void *func_0202e68c();                              /* extern */
s32 func_02033044();                              /* extern */

void func_0202f5f0(void) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_0202e68c();
    func_02033044(M2C_FIELD(temp_r0, u8 *, 0x11));
    func_02029b88();
    M2C_FIELD(temp_r0, u8 *, 0x11) = 0xFFU;
    if (M2C_FIELD(temp_r0, u8 *, 0xC) == 0xFF) {
        return;
    }
    temp_r4 = func_02033044();
    if (func_0202caac() != 0xE) {
        return;
    }
    func_0202bbb4(temp_r4);
}
