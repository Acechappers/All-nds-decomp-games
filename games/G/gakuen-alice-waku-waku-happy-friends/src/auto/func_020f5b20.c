#include "engine.h"
#include "m2c.h"

void func_020f5bc4(M2C_UNK);
void func_020f5c48(M2C_UNK);

void func_020f5b20(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_020f5bc4(arg0);
        return;
    }
    func_020f5c48(arg0);
}
