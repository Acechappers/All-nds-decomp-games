#include "engine.h"
#include "m2c.h"

void func_0204dd50(M2C_UNK);
void func_0204ddd4(M2C_UNK);
void func_0204dea4(M2C_UNK);

extern M2C_UNK data_0213d6b4;

s32 func_0204dca8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x10)     = 0;
    M2C_FIELD(arg0, s32 *, 0)        = 0;
    M2C_FIELD(arg0, s32 *, 8)        = 0;
    func_0204ddd4(arg0);
    func_0204dea4(arg0);
    if (arg1 != 0) {
        func_0204dd50(arg0);
    }
    return arg0;
}
