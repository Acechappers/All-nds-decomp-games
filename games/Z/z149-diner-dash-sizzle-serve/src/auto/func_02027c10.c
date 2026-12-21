#include "m2c.h"

s32 func_02032220();                                /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */

void func_02027c10(void) {
    M2C_UNK var_r0;

    if (func_02032220() & 1) {
        var_r0 = 0x15;
    } else {
        var_r0 = 0x16;
    }
    func_02035a30(var_r0);
}
