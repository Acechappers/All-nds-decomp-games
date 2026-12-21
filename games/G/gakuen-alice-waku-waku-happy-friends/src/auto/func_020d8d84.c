#include "m2c.h"

M2C_UNK func_02055a40();                            /* extern */

void func_020d8d84(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_02055a40(arg0, arg1);
}
