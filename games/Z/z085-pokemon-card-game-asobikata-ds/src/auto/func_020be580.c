#include "m2c.h"

s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
M2C_UNK func_020be740(M2C_UNK);                     /* extern */

void func_020be580(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    func_020be740(arg1);
    func_020bcd50(temp_r4);
}
