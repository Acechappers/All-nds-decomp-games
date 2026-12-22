/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0215d6a8(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, M2C_UNK), 0x10)(temp_r0, 0x93028EAF, 0x20);
    temp_r1                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r1, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x2B0) & ~0x40);
    M2C_FIELD(arg0, s32 *, 0x4C)     = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & ~0x2000);
    M2C_FIELD(arg0, u8 *, 4)         = (u8) (M2C_FIELD(arg0, u8 *, 4) & 0xF7);
}
