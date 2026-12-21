#include "m2c.h"

M2C_UNK func_02067b7c(s32, s32, s32);               /* extern */

s32 func_02067b5c(s32 arg0, void *arg1) {
    func_02067b7c(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    return arg0;
}
