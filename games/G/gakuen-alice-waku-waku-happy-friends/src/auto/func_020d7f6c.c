#include "m2c.h"

M2C_UNK func_020d9690();                            /* extern */

void func_020d7f6c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x90) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (arg1 != 0xC) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        return;
    }
    func_020d9690();
}
