#include "m2c.h"

extern s32 data_020c2040;

void func_02021ba8(s32 arg0, s32 arg1) {
    M2C_FIELD((data_020c2040 + (arg0 * 4)), s32 *, 0x14) = arg1;
}
