#include "m2c.h"

M2C_UNK func_0202b1a8(M2C_UNK *);                   /* extern */
M2C_UNK func_0202b290(M2C_UNK *);                   /* extern */
s32 func_0202b640(M2C_UNK *);                       /* extern */
s32 func_02030d0c(s32, s32);                        /* extern */
s32 func_02035048(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0203506c(M2C_UNK, M2C_UNK, s32);       /* extern */

s32 func_02036fd4(M2C_UNK arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    temp_r4 = func_02035048(arg0, 0);
    func_0202b1a8(&sp0);
    func_0203506c(arg0, 1, func_02030d0c(func_0202b640(&sp0), temp_r4));
    func_0202b290(&sp0);
    return 2;
}
