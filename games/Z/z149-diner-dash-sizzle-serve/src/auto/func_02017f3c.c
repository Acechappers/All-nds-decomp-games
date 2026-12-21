#include "m2c.h"

M2C_UNK func_02017f1c();                            /* extern */

void func_02017f3c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
    func_02017f1c();
}
