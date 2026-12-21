#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_020788e0(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0) {
        func_0207194c();
    }
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) - 1);
}
