#include "m2c.h"

s32 func_02027954(s32, M2C_UNK);                    /* extern */

void func_020b2890(s32 *arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0x30);
    if (temp_r0 == 0) {
        *arg0 = 0;
        return;
    }
    *arg0 = func_02027954(temp_r0, arg2);
}
