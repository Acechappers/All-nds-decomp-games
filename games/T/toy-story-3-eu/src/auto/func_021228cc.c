/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023810(s32);                         /* extern */

void func_021228cc(void *arg0) {
    s16 temp_r0;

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
