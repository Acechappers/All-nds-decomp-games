#include "m2c.h"

M2C_UNK func_020f6e10();                            /* extern */

void func_020f6d24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_020f6e10();
}
