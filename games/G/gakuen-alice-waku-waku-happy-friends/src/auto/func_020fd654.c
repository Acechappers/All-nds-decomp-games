#include "m2c.h"

M2C_UNK func_02008870(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_0202b624();                                /* extern */
s32 func_0202b640();                                /* extern */
s32 func_0202bf40(s32);                             /* extern */
s32 func_0202c024(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02031558(s32, M2C_UNK *);              /* extern */

void func_020fd654(void *arg0) {
    u8 sp0[72];
    M2C_UNK var_r1;
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x3BC) != 1) {
        return;
    }
    temp_r4 = func_0202b624();
    temp_r5 = func_0202b640();
    if (func_0202bf40(temp_r4) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02008870(func_0202c024(temp_r4, var_r1), sp0, 0x30);
    func_02031558(temp_r5, sp0);
}
