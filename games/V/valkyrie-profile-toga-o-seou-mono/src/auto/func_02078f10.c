#include "m2c.h"

void func_02078f10(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x24)  = (u8) ((M2C_FIELD(arg0, u8 *, 0x24) & ~1) | 1);
    M2C_FIELD(arg0, s16 *, 0)    = 0xA00;
    M2C_FIELD(arg0, s16 *, 2)    = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 4)     = 2;
    M2C_FIELD(arg0, s8 *, 6)     = 1;
    M2C_FIELD(arg0, s16 *, 8)    = 0xA00;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 0xC)   = 2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x1100;
    M2C_FIELD(arg0, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0x800;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 2;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0xA00;
    M2C_FIELD(arg0, s16 *, 0x20) = 0x800;
    M2C_FIELD(arg0, s8 *, 0x22)  = 2;
    M2C_FIELD(arg0, s8 *, 0x23)  = 0;
}
