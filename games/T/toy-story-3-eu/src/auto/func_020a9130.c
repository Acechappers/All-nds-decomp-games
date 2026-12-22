#include "m2c.h"

M2C_UNK func_0209178c();                            /* extern */

void func_020a9130(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0x0C346CF1) {
        M2C_FIELD(arg0, s32 *, 0x270) = arg2;
        return;
    }
    func_0209178c();
}
