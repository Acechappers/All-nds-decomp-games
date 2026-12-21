#include "m2c.h"

void func_02088964(void *arg0, s16 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x804) * 2)), s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x804)                                     = (s32) (M2C_FIELD(arg0, s32 *, 0x804) + 1);
}
