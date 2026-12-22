/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020f2b14(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xEC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xF8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xFC) = arg2;
}
