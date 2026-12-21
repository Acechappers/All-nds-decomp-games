#include "m2c.h"

M2C_UNK func_02008cf0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0200915c();                                /* extern */
M2C_UNK func_0200919c(s32);                         /* extern */
M2C_UNK func_0200922c(M2C_UNK);                     /* extern */
M2C_UNK func_02022acc();                            /* extern */

void func_020219bc(void) {
    s32 temp_r4;

    func_02022acc();
    func_02008cf0(0, 0, 0, 0);
    temp_r4 = func_0200915c();
    func_0200922c(1);
    func_0200919c(temp_r4);
}
