/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020281a0();                            /* extern */

void func_02028160(void *arg0, u16 arg1) {
    s32 temp_r1;
    u16 temp_r2;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        func_020281a0();
        return;
    }
    temp_r3                   = M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 2) = arg1;
    temp_r2                   = M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 4) = temp_r3;
    temp_r1                   = temp_r2 ^ temp_r3;
    M2C_FIELD(arg0, s16 *, 6) = (s16) (temp_r2 & temp_r1);
    M2C_FIELD(arg0, s16 *, 8) = (s16) (temp_r3 & temp_r1);
}
