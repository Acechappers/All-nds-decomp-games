#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_02073388(void *arg0, s32 arg1) {
    s32 temp_r0;

    if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 8) == 6)) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r0 != 5) && (temp_r0 != 3)) {
        if ((arg1 == 0) || (temp_r0 != 2)) {
            func_0207194c();
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
}
