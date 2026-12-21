#include "m2c.h"

M2C_UNK func_020a72d8();                            /* extern */

void func_020a7d24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        return;
    }
    func_020a72d8();
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
