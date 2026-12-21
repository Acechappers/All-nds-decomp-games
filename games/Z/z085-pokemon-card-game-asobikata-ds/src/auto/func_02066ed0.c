#include "engine.h"
#include "m2c.h"

void func_02066820(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02066e1c(M2C_UNK);

void func_02066ed0(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x560) != 0) {
        func_02066e1c(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
        return;
    }
    func_02066820(arg0, M2C_FIELD(arg0, s32 *, 0xC), arg1);
}
