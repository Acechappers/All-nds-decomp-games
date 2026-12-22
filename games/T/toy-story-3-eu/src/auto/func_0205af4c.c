#include "m2c.h"

M2C_UNK func_020570a8(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0205af4c(void *arg0, M2C_UNK arg1) {
    func_020570a8(arg0, arg1, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x200);
}
