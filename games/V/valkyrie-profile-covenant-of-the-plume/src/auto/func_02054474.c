#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0205257c();                      /* extern */

void func_02054474(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_0205257c(arg0);
}
