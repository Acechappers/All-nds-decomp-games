/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "engine.h"
#include "m2c.h"

void func_02021be8(M2C_UNK, M2C_UNK);
void func_02021d98(M2C_UNK);
void func_02025cd4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02021f20(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 0) {
        return;
    }
    if (arg1 == 0) {
        func_02021d98(arg0);
        return;
    }
    func_02025cd4(arg0 + 0x1C, 0, arg1);
    func_02021be8(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
}
