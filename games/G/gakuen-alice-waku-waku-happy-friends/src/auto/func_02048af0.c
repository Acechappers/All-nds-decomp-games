#include "m2c.h"

s32 func_0204ab7c(s32, M2C_UNK);                    /* extern */

s32 func_02048af0(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 == func_0204ab7c(M2C_FIELD(arg0, s32 *, 0x68), 0)) && (arg2 == func_0204ab7c(M2C_FIELD(arg0, s32 *, 0x68), 1))) {
        return 1;
    }
    return 0;
}
