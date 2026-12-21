#include "m2c.h"

extern s32 data_021587c0;

s32 func_0202fe94(s32 arg0, s8 arg1, s32 arg2) {
    M2C_FIELD((data_021587c0 + arg2), s8 *, 0x3D) = arg1;
    return 1;
}
