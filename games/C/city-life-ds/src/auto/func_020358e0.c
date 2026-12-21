#include "m2c.h"

M2C_UNK func_02035580();                            /* extern */

void func_020358e0(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0xA6) = arg2;
    M2C_FIELD(arg0, s8 *, 0xA7) = arg1;
    func_02035580();
}
