#include "m2c.h"

M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_0205718c();                                /* extern */
M2C_UNK func_02057b18();                            /* extern */

void func_02057158(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020560a0();
        func_02057b18();
        return;
    }
    if (func_0205718c() != 0) {
        return;
    }
    func_0205603c(9);
}
