#include "m2c.h"

M2C_UNK func_0205bd80(s32, M2C_UNK, M2C_UNK);       /* extern */

s32 func_02060edc(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_0205bd80(M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 5), arg2, 0);
    return 1;
}
