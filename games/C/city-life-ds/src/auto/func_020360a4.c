#include "m2c.h"

M2C_UNK func_0203414c();                            /* extern */

void func_020360a4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + arg1);
    func_0203414c(arg0, arg1);
}
