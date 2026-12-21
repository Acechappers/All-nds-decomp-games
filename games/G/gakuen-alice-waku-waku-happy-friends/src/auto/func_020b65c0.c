#include "m2c.h"

M2C_UNK func_020b74ac();                            /* extern */

void func_020b65c0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x41C) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x41C) = arg1;
    func_020b74ac();
}
