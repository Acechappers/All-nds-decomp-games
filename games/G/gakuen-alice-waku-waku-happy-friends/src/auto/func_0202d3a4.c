#include "engine.h"
#include "m2c.h"

void func_0202d580(M2C_UNK);
void func_0202d798(M2C_UNK);

extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;

s32 func_0202d3a4(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    func_0202d798(arg0);
    func_0202d580(arg0);
    return arg0;
}
