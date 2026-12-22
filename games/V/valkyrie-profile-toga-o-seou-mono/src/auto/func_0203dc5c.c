#include "m2c.h"

M2C_UNK func_0203bda4();                            /* extern */

void func_0203dc5c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x98) = arg1;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0203bda4();
}
