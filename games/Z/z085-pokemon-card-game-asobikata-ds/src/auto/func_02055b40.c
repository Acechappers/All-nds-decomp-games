#include "m2c.h"

M2C_UNK func_020b9bdc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_02055b40(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    func_020b9bdc(arg0, 0, 0x1E);
    func_020bcd50(temp_r4);
}
