#include "engine.h"
#include "m2c.h"

void func_020f4fa4(M2C_UNK);
void func_020f4ff8(M2C_UNK);

void func_020f4f60(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_020f4fa4(arg0);
        return;
    }
    func_020f4ff8(arg0);
}
