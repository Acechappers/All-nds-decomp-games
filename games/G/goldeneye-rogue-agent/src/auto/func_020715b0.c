/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020077bc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200781c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200787c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020078dc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200799c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020079fc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007a5c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007abc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007b1c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007b7c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007bdc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007c3c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007c9c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007cfc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02007d5c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200bc3c(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202f090(s32, M2C_UNK);                /* extern */
s32 func_0202f0d0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_020715b0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0202f0d0(0x600, 4, 0);
    func_0200bc3c(3, temp_r0, 0, 0x180);
    if (arg0 != 0) {
        func_02007a5c(temp_r0, 0, 0x40);
        func_0200799c(temp_r0, 0, 0x40);
        func_020078dc(temp_r0, 0, 0x40);
        func_0200781c(temp_r0, 0, 0x40);
    }
    if (arg0 != 2) {
        func_020079fc(temp_r0, 0, 0x40);
        func_0200787c(temp_r0, 0, 0x40);
        func_020077bc(temp_r0, 0, 0x40);
    }
    if (arg0 != 0) {
        func_02007d5c(temp_r0, 0, 0x600);
        func_02007c9c(temp_r0, 0, 0x600);
        func_02007bdc(temp_r0, 0, 0x600);
        func_02007b1c(temp_r0, 0, 0x600);
    }
    if (arg0 != 2) {
        func_02007cfc(temp_r0, 0, 0x600);
        func_02007c3c(temp_r0, 0, 0x600);
        func_02007b7c(temp_r0, 0, 0x600);
        func_02007abc(temp_r0, 0, 0x600);
    }
    func_0202f090(temp_r0, 0);
}
