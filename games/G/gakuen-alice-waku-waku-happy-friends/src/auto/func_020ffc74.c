#include "m2c.h"

M2C_UNK func_020ffd6c();                            /* extern */

void func_020ffc74(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_020ffd6c();
}
