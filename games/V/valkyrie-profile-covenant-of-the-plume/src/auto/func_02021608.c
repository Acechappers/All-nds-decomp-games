#include "m2c.h"

M2C_UNK func_020215a8();                            /* extern */

void func_02021608(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020215a8();
}
