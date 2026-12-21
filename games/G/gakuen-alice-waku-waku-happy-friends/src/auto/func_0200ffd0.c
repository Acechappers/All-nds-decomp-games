#include "m2c.h"

extern s32 data_021536cc;

void func_0200ffd0(s32 arg0, s32 arg1) {
    M2C_FIELD((data_021536cc + (arg0 * 4)), s32 *, 0x18) = arg1;
}
