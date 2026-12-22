/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023810(s32);                         /* extern */
s32 func_0212187c();                                /* extern */

void func_0212291c(void *arg0) {
    s16 temp_r0;

    if (func_0212187c() != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x10);
    if ((s32) temp_r0 <= 0) {
        return;
    }
    if (temp_r0 != 1) {
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (temp_r0 - 1);
        return;
    }
    func_02023810(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) & 0xFFF7);
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
}
