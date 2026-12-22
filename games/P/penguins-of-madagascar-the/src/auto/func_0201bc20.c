#include "engine.h"
#include "m2c.h"

void func_01ff9bd0(M2C_UNK, M2C_UNK);
M2C_UNK func_02042ad0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0201bc20(s32 arg0, s32 arg1) {
    u32 sp0;
    s32 var_r2;

    var_r2 = 1;
    if (arg1 != 2) {
        var_r2 = 0;
    }
    sp0 = (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0xC) << 0x10) >> 0xD) >> (4 - var_r2);
    if (func_02042ad0(0x2B, (s32) &sp0, 1) == 0) {
        return;
    }
    func_01ff9bd0((s32) &sp0, 0x04000400);
}
