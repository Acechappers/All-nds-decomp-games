#include "engine.h"
#include "m2c.h"

void func_02073388(M2C_UNK, M2C_UNK);
M2C_UNK func_0207bbfc(M2C_UNK, M2C_UNK);

extern M2C_UNK data_020eed58;

void func_0206a654(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0207bbfc((s32) &data_020eed58, (s32) (s16) arg1);
    if (temp_r0 == 0) {
        return;
    }
    func_02073388(temp_r0, 1);
}
