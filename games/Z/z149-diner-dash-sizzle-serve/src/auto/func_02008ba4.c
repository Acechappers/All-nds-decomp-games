#include "m2c.h"

void func_02008ba4(void *arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4) {
    M2C_FIELD(arg0, s8 *, 0x70) = arg1;
    M2C_FIELD(arg0, s8 *, 0x71) = arg2;
    M2C_FIELD(arg0, s8 *, 0x72) = arg3;
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
    M2C_FIELD(arg0, u8 *, 0x74) = arg4;
}
