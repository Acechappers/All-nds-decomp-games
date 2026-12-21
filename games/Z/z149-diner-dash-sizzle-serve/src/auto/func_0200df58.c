#include "m2c.h"

M2C_UNK func_0200e020(s32, s32);                    /* extern */

void func_0200df58(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    func_0200e020(M2C_FIELD(arg0, s32 *, 8), arg2);
}
