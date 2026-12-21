#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_02086324(void *arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x14);
    if ((u32) M2C_FIELD(temp_r4, u32 *, 4) < temp_r5) {
        func_0207194c();
    }
    M2C_FIELD(temp_r4, u32 *, 4) = temp_r5;
}
