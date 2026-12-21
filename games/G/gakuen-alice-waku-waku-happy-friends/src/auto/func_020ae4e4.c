#include "engine.h"
#include "m2c.h"

M2C_UNK func_020ae4d0(M2C_UNK);

void func_020ae4e4(s32 arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x44) = func_020ae4d0(arg0);
}
