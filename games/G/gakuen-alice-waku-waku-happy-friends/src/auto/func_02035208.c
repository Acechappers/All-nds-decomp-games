#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b65c(M2C_UNK *);                       /* extern */
s32 func_0202c6c8(s32, M2C_UNK);                    /* extern */

s32 func_02035208(void) {
    M2C_UNK sp0;
    s32 temp_r4;

    func_0202b1a8(&sp0);
    temp_r4 = func_0202c6c8(func_0202b65c(&sp0), 0x44);
    func_0202b290(&sp0);
    return temp_r4;
}
