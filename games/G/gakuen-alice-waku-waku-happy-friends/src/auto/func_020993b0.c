#include "m2c.h"

s32 func_0202a090(s32, s32, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_02059364(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0205944c(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0205b064();                            /* extern */
M2C_UNK func_0205b204(u8, u8, s32, s32);            /* extern */

void func_020993b0(void *arg0, void *arg1) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0xE7C) == -1) {
        M2C_FIELD(arg0, s32 *, 0xE7C) = func_0202a090(M2C_FIELD(arg0, s32 *, 0x294), arg1 + 0x1DC, 8, 0x14, arg0 + 0xE8C, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0xE8C) != 0) {
        M2C_FIELD(arg0, s32 *, 0xE7C) = -1;
        M2C_FIELD(arg0, s32 *, 0xE8C) = 1;
        func_0205b064();
        func_02059364(M2C_FIELD(arg0, s32 *, 0x270), 0x14, 4, 0xC, 4, 0x214, 0);
        func_02059364(M2C_FIELD(arg0, s32 *, 0x270), 2, 0xB, 0xD, 8, 0x13, 0);
        func_02059364(M2C_FIELD(arg0, s32 *, 0x270), 0x11, 0xB, 0xD, 8, 0x113, 0);
        func_0205944c(M2C_FIELD(arg0, s32 *, 0x270), 2, 0xB, 0xD, 8, 0);
        func_0205944c(M2C_FIELD(arg0, s32 *, 0x270), 0x11, 0xB, 0xD, 8, 0);
        M2C_FIELD(arg1, s32 *, 0x1CC) = 5;
        M2C_FIELD(arg1, s32 *, 0x1EC) = 0xC0;
    }
    temp_r4 = M2C_FIELD(arg1, s32 *, 0x1DC);
    func_0205b204((u8) temp_r4, (u8) (0x10 - temp_r4), M2C_FIELD(arg0, s32 *, 0x1724), M2C_FIELD(arg0, s32 *, 0x1728));
}
