#include "m2c.h"

M2C_UNK func_02020b3c(s32);                         /* extern */
M2C_UNK func_020a6a74(s32);                         /* extern */

s32 func_0202702c(s32 arg0) {
    func_020a6a74(arg0 + 0x5C);
    func_02020b3c(arg0);
    return arg0;
}
