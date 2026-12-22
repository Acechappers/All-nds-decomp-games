#include "m2c.h"

M2C_UNK func_020022c0(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_02016ffc(s32);                             /* extern */
s32 func_020aae40(M2C_UNK);                         /* extern */
s32 func_020ab0ac(M2C_UNK);                         /* extern */
s32 func_020c7660(M2C_UNK);                         /* extern */
M2C_UNK func_020ca0d4(s32);                         /* extern */
M2C_UNK func_020ca11c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020ca164(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020ca1cc();                            /* extern */
s32 func_021211a4(s32);                             /* extern */
M2C_UNK func_0212fe94(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_0208d23c(void *arg0, s32 arg1) {
    s32 sp14[5];
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x93E2) != 1) {
        return;
    }
    if (func_020c7660(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x93E3) != 0) {
        if ((func_020ab0ac(0xB7) >= 0x32) && (func_020aae40(0x74) == 0)) {
            func_0212fe94(arg1 + 8, 0x74, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020ab0ac(0xB7) >= 0x64) && (func_020aae40(0x75) == 0)) {
            func_0212fe94(arg1 + 8, 0x75, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020ab0ac(0xB7) >= 0x12C) && (func_020aae40(0x76) == 0)) {
            func_0212fe94(arg1 + 8, 0x76, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020ab0ac(0xB7) >= 0x1F4) && (func_020aae40(0x77) == 0)) {
            func_0212fe94(arg1 + 8, 0x77, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_020022c0(M2C_FIELD(arg0, s32 *, 8), func_02016ffc(M2C_FIELD(arg0, s32 *, 0x93E4)), sp14, 0);
    temp_r4 = func_021211a4(arg1);
    func_020ca164(0, 0);
    func_020ca1cc();
    func_020ca0d4(temp_r4);
    func_020ca11c(temp_r4, 0);
}
