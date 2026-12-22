/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void **data_02183358;

void func_02087340(void *arg0) {
    void *temp_r2;

    temp_r2                   = *data_02183358;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r2, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 0x38);
}
