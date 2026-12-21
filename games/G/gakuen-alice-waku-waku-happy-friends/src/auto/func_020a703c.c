#include "m2c.h"

M2C_UNK func_020a79ec();                            /* extern */

void func_020a703c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x390) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x390) = arg1;
    func_020a79ec();
}
