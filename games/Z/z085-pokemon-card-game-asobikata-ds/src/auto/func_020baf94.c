#include "m2c.h"

M2C_UNK func_020baa94();                            /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_020baf94(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020bcd3c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020baa94();
    func_020bcd50(temp_r4);
}
