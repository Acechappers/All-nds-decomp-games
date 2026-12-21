#include "m2c.h"

void func_0202ee6c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~2);
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = -1;
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) M2C_FIELD(arg0, s16 *, 0x14);
}
