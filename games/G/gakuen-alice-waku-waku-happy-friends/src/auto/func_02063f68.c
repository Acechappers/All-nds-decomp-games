#include "m2c.h"

u16 func_02063f68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = arg1 - arg3;
    temp_r2 = arg0 - arg2;
    if ((temp_r2 == 0) && (temp_r1 == 0)) {
        return 0U;
    }
    M2C_FIELD((void *) 0x040002B0, volatile u16 *, 0) = 0U;
    M2C_FIELD((void *) 0x040002B0, volatile s32 *, 8) = (s32) ((temp_r2 * temp_r2) + (temp_r1 * temp_r1));
    do {

    } while (M2C_FIELD((void *) 0x040002B0, volatile u16 *, 0) & 0x8000);
    do {

    } while (M2C_FIELD((void *) 0x040002B0, volatile u16 *, 0) & 0x8000);
    return (u16) * (s32 *) 0x040002B4;
}
