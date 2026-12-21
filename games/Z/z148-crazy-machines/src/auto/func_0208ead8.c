#include "m2c.h"

M2C_UNK func_020c9d04(void *, s16);                 /* extern */
M2C_UNK func_020c9d1c();                            /* extern */
s32 func_020c9d2c(void *);                          /* extern */
M2C_UNK func_020cca20(s32, u8);                     /* extern */

void func_0208ead8(void *arg0) {
    s16 var_r1;
    s32 temp_r0;

    func_020c9d1c();
    if (func_020c9d2c(arg0) == 2) {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x7E);
    } else {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x7C);
    }
    func_020c9d04(arg0, var_r1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 2) {
        func_020cca20(temp_r0, M2C_FIELD(arg0, u8 *, 0xA0));
        return;
    }
    func_020cca20(temp_r0, M2C_FIELD(arg0, u8 *, 0xA1));
}
