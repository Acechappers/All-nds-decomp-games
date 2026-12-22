#include "m2c.h"

M2C_UNK func_02085770();                            /* extern */

void func_02146c5c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0x273A5D) {
        M2C_FIELD(arg0, s32 *, 0x8C) = arg2;
        return;
    }
    func_02085770();
}
