#include "m2c.h"

M2C_UNK func_020baa94();                            /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_020bafe8(void) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    func_020baa94();
    func_020bcd50(temp_r4);
}
