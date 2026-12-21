#include "m2c.h"

extern M2C_UNK data_02150ac0;

void func_021078d0(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02150ac0;
    M2C_FIELD(arg0, s32 *, 0xB54)  = -0x400;
    temp_r1                        = -0x400 >> 0xA;
    M2C_FIELD(arg0, s32 *, 0xB44)  = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xB50)  = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xB58)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB5C)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB48)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB4C)  = 0;
}
