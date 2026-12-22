#include "engine.h"
#include "m2c.h"

void func_020a02ec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e4534(M2C_UNK);
void func_020e454c(M2C_UNK);

void func_020ecd24(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020a02ec(-0x04000001, (s32) func_020e4534, 0);
        return;
    }
    func_020a02ec(-0x04000001, (s32) func_020e454c, 0);
}
