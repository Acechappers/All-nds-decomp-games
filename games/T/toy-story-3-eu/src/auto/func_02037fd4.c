#include "m2c.h"

M2C_UNK func_0218735c();                            /* extern */

s32 func_02037fd4(void *arg0, void *arg1) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x1B8) == M2C_FIELD(arg1, s32 *, 0x218))) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
        func_0218735c();
    }
    return 1;
}
