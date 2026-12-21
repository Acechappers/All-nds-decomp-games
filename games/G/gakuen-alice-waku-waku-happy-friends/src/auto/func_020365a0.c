#include "m2c.h"

M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c754(M2C_UNK *, s32);              /* extern */
s32 func_02035048(M2C_UNK, M2C_UNK);                /* extern */

s32 func_020365a0(M2C_UNK arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    temp_r4 = func_02035048(arg0, 0);
    func_0202c610(&sp0);
    func_0202c754(&sp0, temp_r4);
    func_0202c650(&sp0);
    return 2;
}
