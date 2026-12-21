#include "m2c.h"

M2C_UNK func_020b9c70(s32);                         /* extern */

s32 func_020ab35c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020b9c70(M2C_FIELD(arg0, s32 *, 0xAC) + arg3);
    return arg2;
}
