#include "m2c.h"

s32 func_02001464(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_02001534();                            /* extern */
M2C_UNK func_020017d8(s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02001a10(s32, s32, s32);               /* extern */
M2C_UNK func_02001a28(s32, s16);                    /* extern */

void func_02006a60(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, s8 *, 0) == arg1) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((temp_r0 == 0) && (arg1 >= 0)) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x30);
        if (temp_r0_2 != NULL) {
            temp_r0_3                    = func_02001464(temp_r0_2, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0_3;
            func_02001a10(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
            func_02001a28(M2C_FIELD(arg0, s32 *, 0x2C), (s16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s8 *, 0xC4) + 1));
        }
    } else if ((temp_r0 != 0) && (arg1 < 0)) {
        func_02001534();
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0_4 != 0) {
        func_020017d8(temp_r0_4, 0, 1, arg1, 1, 0);
    }
    M2C_FIELD(arg0, s8 *, 0) = (s8) arg1;
}
