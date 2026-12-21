#include "m2c.h"

M2C_UNK func_020ae724();                            /* extern */

void func_020ae59c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    func_020ae724();
}
