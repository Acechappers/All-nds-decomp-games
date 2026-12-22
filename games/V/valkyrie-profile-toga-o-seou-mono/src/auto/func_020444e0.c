#include "m2c.h"

u16 func_020444e0(void *arg0) {
    u16 temp_r0;
    u16 temp_r3;

    temp_r3                      = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208          = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0x1800;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, u16 *, 0)    = (u16) (M2C_FIELD(arg0, u16 *, 0) & ~2);
    temp_r0                      = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208          = temp_r3;
    return temp_r0;
}
