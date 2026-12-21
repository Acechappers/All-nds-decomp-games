#include "m2c.h"

s32 func_020405ac(s32, M2C_UNK);                    /* extern */
void *func_02068180();                              /* extern */

s32 func_02044ff8(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;

    if ((arg2 == 2) && ((temp_r0 = func_020405ac(M2C_FIELD(func_02068180(), s32 *, 0x34), arg1), ((temp_r0 & 0x10) != 0)) ||
                        (temp_r0 & 0x20))) {
        return 1;
    }
    return 0;
}
