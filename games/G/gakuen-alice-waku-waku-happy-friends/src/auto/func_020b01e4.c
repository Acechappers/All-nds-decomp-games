#include "m2c.h"

M2C_UNK func_020b035c(void *, M2C_UNK);             /* extern */

void *func_020b01e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) arg4;
    func_020b035c(arg0, 1);
    return arg0;
}
