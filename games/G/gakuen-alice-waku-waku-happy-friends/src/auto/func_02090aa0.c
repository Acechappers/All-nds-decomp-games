#include "engine.h"
#include "m2c.h"

void func_020087dc(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0202f180(M2C_UNK, M2C_UNK);
void func_0202f670(M2C_UNK, M2C_UNK);

extern M2C_UNK data_0211b208;

void func_02090aa0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0                                                    = func_0202f180(arg2, (s32) &data_0211b208);
    M2C_FIELD(arg0, s32 *, 4)                                  = temp_r0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), s32 *, 0x198) = (s32) (arg0 + 8);
    func_0202f670(arg1, temp_r0);
    func_020087dc(arg0 + 8, 0, 0x20);
}
