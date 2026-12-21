#include "m2c.h"

extern void *data_020ef8d4;

void func_020a8b10(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_020ef8d4, s32 *, 0x90) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
