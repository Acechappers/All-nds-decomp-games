#include "m2c.h"

M2C_UNK func_020c9e24(void *, s16);                 /* extern */
M2C_UNK func_020c9e34();                            /* extern */
s32 func_020c9e3c(void *);                          /* extern */

void func_0208f460(void *arg0) {
    s16 var_r1;

    func_020c9e34();
    if (func_020c9e3c(arg0) == 2) {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x7A);
    } else {
        var_r1 = M2C_FIELD(arg0, s16 *, 0x78);
    }
    func_020c9e24(arg0, var_r1);
}
