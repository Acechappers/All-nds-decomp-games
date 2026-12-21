#include "m2c.h"

extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0214dff0;

void func_020bf370(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214dff0;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
}
