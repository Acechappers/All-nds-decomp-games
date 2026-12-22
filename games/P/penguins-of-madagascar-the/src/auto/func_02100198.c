/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_0218908c;

void func_02100198(s32 arg0) {
    M2C_FIELD(&data_0218908c, s32 *, 0x5C) = arg0;
}
