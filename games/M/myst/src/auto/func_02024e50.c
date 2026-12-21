#include "engine.h"
#include "m2c.h"

void func_02024b28(M2C_UNK);

extern M2C_UNK data_020ca2a8;

void func_02024e50(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_020ca2a8, s32 *, 0x3C);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(&data_020ca2a8, s32 *, 0x3C) = 0;
    func_02024b28(temp_r0);
}
