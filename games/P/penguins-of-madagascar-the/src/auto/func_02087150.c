/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02087150(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                   = M2C_FIELD(arg1, void **, 0x44);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r2, s32 *, 0x2E0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 0x2E4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 0x2E8);
}
