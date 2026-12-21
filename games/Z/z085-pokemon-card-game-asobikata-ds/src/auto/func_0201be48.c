#include "m2c.h"

s32 func_020173e4(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_0201be48(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 0xC) =
        func_020173e4(M2C_FIELD(arg0, s32 *, 0xC), arg2, 0);
}
