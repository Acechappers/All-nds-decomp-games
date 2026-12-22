#include "m2c.h"

M2C_UNK func_020307ac(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02030988(s32);                             /* extern */

void func_020f4d70(s32 arg0, M2C_UNK arg1, void *arg2) {
    if (func_02030988(M2C_FIELD(arg2, s32 *, 0xD8)) == 0) {
        return;
    }
    func_020307ac(M2C_FIELD(arg2, s32 *, 0xD8), arg1, 1);
}
