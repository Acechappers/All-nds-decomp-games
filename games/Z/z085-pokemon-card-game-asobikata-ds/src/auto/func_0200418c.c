#include "engine.h"
#include "m2c.h"

M2C_UNK func_02065e24(void);
void func_020670cc(M2C_UNK, M2C_UNK);
M2C_UNK func_02067220(M2C_UNK, M2C_UNK);

void func_0200418c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0   = func_02065e24();
    temp_r0_2 = func_02067220(temp_r0, arg1);
    if (temp_r0_2 == -0x3E7) {
        return;
    }
    func_020670cc(temp_r0, temp_r0_2);
}
