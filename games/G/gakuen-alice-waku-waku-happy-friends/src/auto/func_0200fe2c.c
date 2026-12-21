/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200703c(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_020073b8(s32, M2C_UNK);                /* extern */
M2C_UNK func_02008870(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_02009ed4(M2C_UNK, s32, M2C_UNK);           /* extern */
s32 func_0200ff5c();                                /* extern */
extern M2C_UNK data_021536d0;

s32 func_0200fe2c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0200ff5c();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02008870(arg0, temp_r0, arg1);
    func_020073b8(temp_r0, arg1);
    temp_r4 = func_02009ed4(0xA, temp_r0, 0);
    func_0200703c(&data_021536d0, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
