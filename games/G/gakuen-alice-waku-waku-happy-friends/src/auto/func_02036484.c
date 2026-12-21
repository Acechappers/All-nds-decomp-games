#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
M2C_UNK func_02063c38();                            /* extern */
s32 func_02063f30(M2C_UNK);                         /* extern */
s32 func_02063f4c(M2C_UNK);                         /* extern */

s32 func_02036484(void *arg0) {
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    func_02063c38();
    temp_r7   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC));
    temp_r6   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x14));
    temp_r5   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x1C));
    temp_r11  = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x20), M2C_FIELD(temp_r4, s32 *, 0x24));
    temp_r8   = M2C_FIELD(temp_r4, s32 *, 0x28);
    temp_r9   = M2C_FIELD(arg0, s32 *, 8);
    temp_r4_2 = func_02063f30(0);
    temp_r0   = func_02063f4c(0);
    if ((temp_r7 < temp_r4_2) && (temp_r4_2 < (s32) (temp_r7 + temp_r5)) && (temp_r6 < temp_r0) &&
        (temp_r0 < (s32) (temp_r6 + temp_r11))) {
        M2C_FIELD(arg0, void **, 0xC) = (void *) (temp_r9 + temp_r8);
    }
    return 2;
}
