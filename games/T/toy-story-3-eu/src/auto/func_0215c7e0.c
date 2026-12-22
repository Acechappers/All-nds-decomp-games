/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0215c7e0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & ~0x2000);
    M2C_FIELD(arg0, u8 *, 4)     = (u8) (M2C_FIELD(arg0, u8 *, 4) & 0xF7);
}
