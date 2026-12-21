/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_0210dc3c;

void func_0201a8d8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210dc3c;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
}
