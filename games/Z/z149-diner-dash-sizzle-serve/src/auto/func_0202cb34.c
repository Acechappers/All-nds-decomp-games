#include "m2c.h"

void *func_0202aec4(M2C_UNK);                       /* extern */
s32 func_0202cb6c();                                /* extern */

s32 func_0202cb34(M2C_UNK arg0) {
    s32 temp_r0;

    if (func_0202cb6c() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(func_0202aec4(arg0), s32 *, 0xC);
    if ((temp_r0 != 0xC) && (temp_r0 != 0xD)) {
        return 1;
    }
    return 0;
}
