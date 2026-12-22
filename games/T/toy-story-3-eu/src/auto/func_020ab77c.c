#include "m2c.h"

u16 func_020a9d98(M2C_UNK, M2C_UNK, void *, s32);   /* extern */

u16 func_020ab77c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, u16 *, 8) = func_020a9d98(arg1, arg2, arg0, arg0 + 4);
    return M2C_FIELD(arg0, u16 *, 8);
}
