#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b65c(M2C_UNK *);                       /* extern */
M2C_UNK func_0202c6b4(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020351b8(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK sp0;
    s32 temp_r0;

    func_0202b1a8(&sp0);
    temp_r0 = func_0202b65c(&sp0);
    func_0202c6b4(temp_r0, 0x42, arg0);
    func_0202c6b4(temp_r0, 0x43, arg1);
    func_0202b290(&sp0);
}
