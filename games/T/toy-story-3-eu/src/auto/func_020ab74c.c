#include "m2c.h"

s16 func_020a9d98(M2C_UNK, M2C_UNK, void *, s32);   /* extern */

void *func_020ab74c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 8)   = func_020a9d98(arg1, arg2, arg0, arg0 + 4);
    return arg0;
}
