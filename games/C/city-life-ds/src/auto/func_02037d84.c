#include "m2c.h"

M2C_UNK func_0203414c();                            /* extern */

void func_02037d84(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, s32 *, 0x94) + arg1);
    func_0203414c(arg0, arg1);
}
