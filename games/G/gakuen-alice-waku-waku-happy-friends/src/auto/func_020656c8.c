#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202f180(M2C_UNK, M2C_UNK);
void func_0202f670(M2C_UNK, M2C_UNK);

extern M2C_UNK data_021146f0;

void func_020656c8(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                         = (void *) func_0202f180(arg1, (s32) &data_021146f0);
    M2C_FIELD(temp_r0, s32 *, 0)    = 0xC8000;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0x88000;
    M2C_FIELD(temp_r0, s16 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 1;
    func_0202f670(arg0 + 0x68, (s32) temp_r0);
}
