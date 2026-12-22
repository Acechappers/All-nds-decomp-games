#include "m2c.h"

M2C_UNK func_020a083c();                            /* extern */

void func_020b52a4(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0x88E2A05F) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg2;
        return;
    }
    func_020a083c();
}
