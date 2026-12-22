#include "m2c.h"

u16 func_020444a8(void *arg0, s32 arg1) {
    u16 temp_r0;
    u16 temp_r3;

    temp_r3                      = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208          = 0;
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E) - arg1);
    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) + arg1);
    temp_r0                      = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208          = temp_r3;
    return temp_r0;
}
