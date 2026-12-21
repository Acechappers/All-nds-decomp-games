#include "engine.h"
#include "m2c.h"

void func_020659e8(M2C_UNK);
void func_02065b24(M2C_UNK);

void func_02065880(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        func_020659e8(arg0);
        return;
    }
    func_02065b24(arg0);
}
