#include "m2c.h"

s32 func_0200c820();                                /* extern */
M2C_UNK func_0200cd30();                            /* extern */
M2C_UNK func_0200cd38(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0200cfcc(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */

void func_0200ccf0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    func_0200cd30();
    temp_r0 = func_0200c820();
    if (temp_r0 != 0) {
        func_0200cfcc(arg0, arg1, temp_r0, arg2);
        return;
    }
    func_0200cd38(arg0, arg1, arg2);
}
