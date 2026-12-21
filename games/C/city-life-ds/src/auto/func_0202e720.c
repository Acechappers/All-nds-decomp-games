#include "m2c.h"

void func_0202e720(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0) = (s32) (arg1 * 0x10);
    M2C_FIELD(arg2, s8 *, 8)  = (s8) M2C_FIELD(arg0, s8 *, 0x88);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x8C);
}
