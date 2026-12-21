#include "m2c.h"

s32 func_0203b584();                                /* extern */
M2C_UNK func_0203b8cc(s32, s32);                    /* extern */

void func_02027fe0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_0203b8cc(func_0203b584(), temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
