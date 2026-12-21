#include "m2c.h"

void *func_020173e4(s32, M2C_UNK, M2C_UNK);         /* extern */

s32 func_0201b8d4(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_020173e4(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0);
    if ((M2C_FIELD(temp_r0, u16 *, 2) != 0) && (M2C_FIELD(temp_r0, s32 *, 0x24) != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
