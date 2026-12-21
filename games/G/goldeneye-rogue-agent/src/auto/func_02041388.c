/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"

void func_02041388(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) =
        (s32) (M2C_FIELD(arg1, u16 *, 0x2E) * ((0 - (M2C_FIELD(arg1, s32 *, 0x1C) * 2)) + 0x2000) * 8);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
