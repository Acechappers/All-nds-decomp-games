#include "m2c.h"

M2C_UNK func_0202f9b4(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0205baec(s32 *, M2C_UNK);                  /* extern */
M2C_UNK func_02062e38(s32);                         /* extern */

void func_0202f960(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp0;
    s32 temp_r4;

    sp0     = 0;
    temp_r4 = func_0205baec(&sp0, arg0);
    func_0202f9b4(sp0, arg1, arg2, arg3);
    if (temp_r4 == 0) {
        return;
    }
    func_02062e38(temp_r4);
}
