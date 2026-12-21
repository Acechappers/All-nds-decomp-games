#include "m2c.h"

M2C_UNK func_020087dc(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_0202b624();                                /* extern */
M2C_UNK func_0202bf7c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202bfa4(s32, M2C_UNK *);              /* extern */

void func_020d911c(void) {
    u8 sp0[48];
    s32 temp_r4;

    temp_r4 = func_0202b624();
    func_020087dc(sp0, 0, 0x30);
    func_0202bf7c(temp_r4, 0);
    func_0202bfa4(temp_r4, sp0);
}
