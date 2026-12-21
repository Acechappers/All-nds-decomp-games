#include "m2c.h"

M2C_UNK func_02030d54(M2C_UNK);                     /* extern */
s32 func_02030d6c();                                /* extern */

void func_0202e408(void) {
    M2C_UNK var_r0;

    if (func_02030d6c() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02030d54(var_r0);
}
