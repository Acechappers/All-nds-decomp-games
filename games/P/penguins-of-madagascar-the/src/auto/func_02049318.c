#include "m2c.h"

s32 func_020486e0(s32);                             /* extern */
s32 func_02048b10(M2C_UNK);                         /* extern */
M2C_UNK func_02048b38(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */

void func_02049318(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_0212f59c();
    temp_r4 = func_020486e0(arg1);
    if (arg0 == func_02048b10(arg2)) {
        func_02048b38(arg2, 0);
    }
    func_020486e0(temp_r4);
    func_0212f5b0(temp_r5);
}
