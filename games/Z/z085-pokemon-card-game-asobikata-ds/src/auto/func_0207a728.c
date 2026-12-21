#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
M2C_UNK func_02076d98(void **, s32);                /* extern */

void func_0207a728(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((u32) M2C_FIELD(temp_r4, u32 *, 4) < 1U) {
        func_0207194c();
    }
    func_02076d98(arg0, M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 8) + ((M2C_FIELD(temp_r4, u32 *, 4) - 1) * 8)), s32 *, 4));
}
