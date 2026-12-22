#include "engine.h"
#include "m2c.h"

void func_020143f8(M2C_UNK, M2C_UNK);

void func_02015594(s32 arg0, s32 arg1) {
    u16 temp_r1;

    temp_r1                      = (u16) arg1;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_r1;
    func_020143f8(arg0 + 0x3C, (s32) temp_r1);
}
