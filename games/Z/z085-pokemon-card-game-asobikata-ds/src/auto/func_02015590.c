#include "m2c.h"

M2C_UNK func_020a7470(M2C_UNK);                     /* extern */
M2C_UNK func_020b0d74();                            /* extern */
M2C_UNK func_020bcdd4();                            /* extern */
s32 func_020c01d0(M2C_UNK);                         /* extern */

void func_02015590(void) {
    s32 var_r4;

    if (func_020c01d0(1) == 0) {
        do {
            func_020bcdd4();
        } while (func_020c01d0(1) == 0);
    }
    var_r4 = 0;
    do {
        func_020bcdd4();
        var_r4 += 1;
    } while (var_r4 < 0x1E);
    func_020b0d74();
    *(s32 *) 0x04001000 |= 0x10000;
    func_020a7470(0);
}
