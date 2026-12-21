#include "engine.h"
#include "m2c.h"

void func_0204f1b0(M2C_UNK, M2C_UNK);
void func_0204f270(M2C_UNK);

extern M2C_UNK data_0213dd48;

s32 func_0204effc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0)         = 0;
    M2C_FIELD(arg0, s32 *, 4)         = arg2;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    func_0204f270(arg0);
    if (arg1 != 0) {
        func_0204f1b0(arg0, arg3);
    }
    return arg0;
}
