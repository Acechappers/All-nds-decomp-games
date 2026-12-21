#include "m2c.h"

s32 func_020a86cc(s32);                             /* extern */
s32 func_020a8ae8(M2C_UNK);                         /* extern */
M2C_UNK func_020a8b10(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_0206745c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_020bcd3c();
    temp_r4 = func_020a86cc(arg1);
    if (arg0 == func_020a8ae8(arg2)) {
        func_020a8b10(arg2, 0);
    }
    func_020a86cc(temp_r4);
    func_020bcd50(temp_r5);
}
