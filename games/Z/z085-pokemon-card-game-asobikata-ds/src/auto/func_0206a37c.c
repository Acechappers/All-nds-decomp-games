#include "engine.h"
#include "m2c.h"

void func_0206afb8(M2C_UNK);
void func_020815ec(M2C_UNK, M2C_UNK);

extern M2C_UNK data_020eedbc;

void func_0206a37c(s32 arg0) {
    s32 temp_r1;

    func_0206afb8(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        func_020815ec((s32) &data_020eedbc, temp_r1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
