#include "m2c.h"

void *func_020173e4(s32, M2C_UNK, M2C_UNK);         /* extern */

s32 func_0201c6c0(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (!(*M2C_FIELD(func_020173e4(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0), s32 **, 0x24) & 0x8000)) {
        var_r4 = 1;
    }
    return var_r4;
}
