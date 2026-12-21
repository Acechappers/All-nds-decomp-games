#include "engine.h"
#include "m2c.h"

void func_020524e8(M2C_UNK);
void func_020526cc(M2C_UNK);
void func_020528b8(M2C_UNK);

extern M2C_UNK data_0213dd48;

s32 func_02052498(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 4)         = arg1;
    M2C_FIELD(arg0, s32 *, 0)         = arg2;
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    func_020524e8(arg0);
    func_020526cc(arg0);
    func_020528b8(arg0);
    return arg0;
}
