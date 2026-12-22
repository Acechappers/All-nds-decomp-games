#include "m2c.h"

M2C_UNK func_0202756c();                            /* extern */
s32 func_020278e8(M2C_UNK);                         /* extern */
M2C_UNK func_020a8764(M2C_UNK, M2C_UNK);            /* extern */

void func_020a872c(M2C_UNK arg0) {
    func_0202756c();
    if (func_020278e8(arg0) == 0) {
        func_020a8764(arg0, 0);
        return;
    }
    func_020a8764(arg0, 1);
}
