#include "m2c.h"

void func_02066d50(s32 arg0, s32 arg1) {
    s32 temp_r2;
    void **temp_r0;

    temp_r2 = (arg1 * 0xC) + (arg0 + 0x20);
    if (M2C_FIELD(temp_r2, u8 *, 8) == 0) {
        return;
    }
    M2C_FIELD(temp_r2, u8 *, 8) = 0U;
    temp_r0                     = M2C_FIELD(temp_r2, void ***, 0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 4)(temp_r0, arg0 + 0x10C);
}
