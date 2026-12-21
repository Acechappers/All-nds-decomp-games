#include "m2c.h"

M2C_UNK func_02053e2c(void *);                      /* extern */
M2C_UNK func_020542e8();                            /* extern */

s32 func_020536e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_020542e8();
    func_02053e2c(arg0);
    return M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
