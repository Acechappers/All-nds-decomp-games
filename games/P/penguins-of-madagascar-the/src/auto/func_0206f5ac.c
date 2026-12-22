/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0206f5ac(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x78) + 1;
    M2C_FIELD(arg0, s32 *, 0x78) = temp_r2;
    if (temp_r2 == M2C_FIELD(arg0, s32 *, 0x7C)) {
        M2C_FIELD(arg0, s32 *, 0x74) = 2;
    }
}
