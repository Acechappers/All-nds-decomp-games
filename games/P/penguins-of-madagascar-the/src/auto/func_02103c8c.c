/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_0218b3c4;

void func_02103c8c(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(&data_0218b3c4, s32 *, 0x4C) = arg0;
    M2C_FIELD(&data_0218b3c4, s32 *, 0x50) = arg1;
    M2C_FIELD(&data_0218b3c4, s32 *, 0x54) = arg2;
    M2C_FIELD(&data_0218b3c4, s8 *, 0x58)  = arg3;
}
