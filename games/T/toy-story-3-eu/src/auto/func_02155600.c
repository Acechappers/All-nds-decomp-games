#include "m2c.h"

M2C_UNK func_02019410(M2C_UNK, void *, M2C_UNK);    /* extern */

void func_02155600(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_02019410(0, arg0 + 4, 0x18);
    M2C_FIELD(arg0, s32 *, 4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 8) = 0x1000;
}
