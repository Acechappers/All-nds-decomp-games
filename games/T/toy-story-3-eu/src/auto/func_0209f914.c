#include "engine.h"
#include "m2c.h"

void func_02101984(M2C_UNK, M2C_UNK);
void func_021019a8(M2C_UNK, M2C_UNK);

void func_0209f914(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = arg0 + 0x70;
    if (arg2 != 0) {
        func_02101984(temp_r0, arg1);
        return;
    }
    func_021019a8(temp_r0, arg1);
}
