#include "m2c.h"

M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_02056200();                                /* extern */

void func_020561c8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020560a0();
        func_0205603c(9);
        return;
    }
    if (func_02056200() != 0) {
        return;
    }
    func_0205603c(9);
}
