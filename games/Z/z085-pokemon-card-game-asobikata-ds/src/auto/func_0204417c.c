#include "m2c.h"

M2C_UNK func_02044b7c();                            /* extern */

void func_0204417c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x294) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x290) = 1;
    func_02044b7c();
}
