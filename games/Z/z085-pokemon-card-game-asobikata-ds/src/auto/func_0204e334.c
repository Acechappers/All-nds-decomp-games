#include "m2c.h"

s32 func_0204d7ec(s32);                             /* extern */
M2C_UNK func_0204e39c(void *, s32);                 /* extern */

void func_0204e334(void *arg0, s16 arg1, s16 arg2) {
    func_0204e39c(arg0, func_0204d7ec(M2C_FIELD(arg0, s32 *, 0x38)));
    M2C_FIELD(arg0, s16 *, 0x44) = arg1;
    M2C_FIELD(arg0, s16 *, 0x46) = arg2;
}
