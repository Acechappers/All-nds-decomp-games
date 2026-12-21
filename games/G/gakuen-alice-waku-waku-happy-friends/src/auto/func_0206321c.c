#include "m2c.h"

M2C_UNK func_02005508(M2C_UNK);                     /* extern */
M2C_UNK func_0200bb9c(M2C_UNK);                     /* extern */
s32 func_0200bbd8(s32, s32);                        /* extern */
s32 func_02062e10();                                /* extern */

void func_0206321c(void) {
    s32 temp_r4;

    func_02005508(0x40000);
    func_0200bb9c(-1);
    temp_r4 = func_0200bbd8(0, 0);
    func_0200bbd8(func_02062e10(), temp_r4);
}
